import time, json, os, sys
from oi_core import OICore
try:
    import curses
    USE_CURSES = True
except ImportError:
    USE_CURSES = False

def get_state():
    try:
        with open('oi_state.json','r') as f:
            state = json.load(f)
            return state
    except:
        return {}

def main():
    if USE_CURSES:
        stdscr = curses.initscr()
        curses.noecho()
        stdscr.nodelay(True)
    oic = OICore()
    try:
        while True:
            state = get_state()
            lines = [
                "====== OI Core LIVE Dashboard ======",
                f"CPU Mode: {state.get('cpu_mode','-')} ",
                f"Thermal: {state.get('thermal','-')}",
                f"Energy: {state.get('energy','-')}",
                f"Recent Intents: {state.get('recent_intents',[])[:5]}",
                f"Intent Freq: {state.get('intent_counts',{})}",
                f"Recent Files: {state.get('recent_files',[])[:5]}",
                f"Top Files: {sorted(state.get('file_counts',{}), key=state.get('file_counts',{}).get,reverse=True)[:3]}",
                f"Prediction: {state.get('predict',{})}",
                f"(press Ctrl+C to exit)"
            ]
            if USE_CURSES:
                stdscr.clear()
                for i, l in enumerate(lines):
                    stdscr.addstr(i,0,l)
                stdscr.refresh()
                time.sleep(1)
            else:
                os.system('cls' if os.name=='nt' else 'clear')
                print('\n'.join(lines))
                time.sleep(1)
    except KeyboardInterrupt:
        if USE_CURSES: curses.endwin()
        print("\n[Dashboard stopped]")

if __name__ == "__main__":
    main()
