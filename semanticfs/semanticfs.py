import json

class SemanticFS:
    def __init__(self):
        self.index = {}
        self.access_history = []
        self.file_freq = {}
        self.event_log = 'semanticfs_eventlog.jsonl'
    def add(self, path, tags):
        for tag in tags:
            self.index.setdefault(tag, []).append(path)
    def search(self, tag):
        files = self.index.get(tag, [])
        for f in files: self.file_freq[f] = self.file_freq.get(f,0)+1
        self._log_event({'file_search': tag, 'results': files})
        return files
    def access(self, path):
        self.access_history.append(path)
        self.file_freq[path] = self.file_freq.get(path,0)+1
        if len(self.access_history) > 10:
            self.access_history = self.access_history[-10:]
        self._log_event({'file_access': path})
    def get_predicted_files(self):
        # Recommend by recency and frequency
        rec = self.access_history[-1] if self.access_history else None
        freq = max(self.file_freq,key=self.file_freq.get,default=None)
        if rec==freq or not freq: return rec
        return freq, rec
    def _log_event(self, evt):
        with open(self.event_log,'a') as f:
            f.write(json.dumps(evt)+'\n')

def main():
    fs = SemanticFS()
    print("SemanticFS AI Mode")
    while True:
        cmd = input("semfs> ").strip()
        if cmd == "exit": break
        elif cmd.startswith("add "):
            parts = cmd.split()
            path = parts[1]
            tags = parts[2:]
            fs.add(path, tags)
            print(f"Added {path} with tags {tags}")
        elif cmd.startswith("find "):
            tag = cmd.split()[1]
            results = fs.search(tag)
            print("Found:", results)
        elif cmd.startswith("access "):
            path = cmd.split()[1]
            fs.access(path)
            print(f"Accessed {path}")
        elif cmd == "predict":
            pred = fs.get_predicted_files()
            print(f"Predicted next file(s): {pred}")
        elif cmd == "status":
            print(f"Recent: {fs.access_history}\nFileFreq: {fs.file_freq}")
        else:
            print("Commands: add [file] [tags...], find [tag], access [file], predict, status, exit")

if __name__ == "__main__":
    main()
