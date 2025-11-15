import json, random, time

STATE_FILE = "oi_state.json"

class OICore:
    def __init__(self):
        self.telemetry = []
        self.state = {
            'cpu_mode': 'balanced',
            'recent_intents': [],
            'intent_counts': {},
            'recent_files': [],
            'file_counts': {},
            'thermal': 40,
            'energy': 80,
            'events': []
        }
        self.load_state()
        self.running = True

    def load_state(self):
        try:
            with open(STATE_FILE, 'r') as f:
                self.state = json.load(f)
        except Exception:
            pass

    def save_state(self):
        with open(STATE_FILE, 'w') as f:
            json.dump(self.state, f)

    def ingest_telemetry(self, t):
        self.telemetry.append(t)
        self.state['thermal'] = t.get('thermal', self.state['thermal'])
        self.state['energy'] = t.get('energy', self.state['energy'])
        self.state['events'].append(t)
        self.learn(t)
        self.save_state()

    def learn(self, event):
        intent = event.get('intent')
        file_access = event.get('file_access')
        if intent:
            self.state['recent_intents'].append(intent)
            self.state['intent_counts'][intent] = self.state['intent_counts'].get(intent,0) + 1
            self.state['recent_intents'] = self.state['recent_intents'][-10:]
        if file_access:
            self.state['recent_files'].append(file_access)
            self.state['file_counts'][file_access] = self.state['file_counts'].get(file_access,0) + 1
            self.state['recent_files'] = self.state['recent_files'][-10:]

    def predict(self):
        # Predict by recency+frequency hybrid
        intents = self.state['recent_intents']
        files = self.state['recent_files']
        intent_freq = self.state['intent_counts']
        file_freq = self.state['file_counts']
        top_intent = max(intent_freq,key=intent_freq.get,default=None)
        last_intent = intents[-1] if intents else None
        pred_intent = top_intent if top_intent else last_intent
        top_file = max(file_freq,key=file_freq.get,default=None)
        last_file = files[-1] if files else None
        pred_file = top_file if top_file else last_file
        return {'predict_intent': pred_intent, 'predict_file': pred_file}

    def dashboard(self):
        print("=== OI Core Dashboard ===")
        print(f"CPU Mode: {self.state['cpu_mode']}")
        print(f"Thermal: {self.state['thermal']}")
        print(f"Energy: {self.state['energy']}")
        print(f"Recent intents: {self.state['recent_intents']}")
        print(f"Intent freq: {self.state['intent_counts']}")
        print(f"Recent files: {self.state['recent_files']}")
        print(f"File freq: {self.state['file_counts']}")
        print(f"Predict: {self.predict()}")
        print(f"Last Events: {self.state['events'][-3:]}")
        print("========================\n")

    def message_bus(self, src, msg):
        # src: 'shell' or 'kernel'; msg: JSON dict
        if src == 'kernel':
            self.ingest_telemetry(msg)
            return self.predict()
        elif src == 'shell':
            if msg.get('intent') == 'dashboard':
                self.dashboard()
                return {'status': 'ok'}
            elif msg.get('intent'):
                self.learn(msg)
                return self.predict()
        return {}


def cli():
    oic = OICore()
    print("OI Core CLI running. Type 'dashboard', 'simulate', 'exit'.")
    while True:
        cmd = input("oi> ").strip()
        if cmd == 'exit': break
        elif cmd == 'dashboard': oic.dashboard()
        elif cmd == 'simulate':
            evt = {'thermal': random.randint(35,60), 'energy': random.randint(60,100), 'intent': random.choice(['edit','open','save','predict']), 'file_access': random.choice(['a.txt','b.txt','docs/notes.txt'])}
            oic.ingest_telemetry(evt)
            print("Simulated event ingested.")
        else:
            print("Try: dashboard, simulate, exit")

if __name__ == "__main__":
    cli()
