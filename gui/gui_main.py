import tkinter as tk
import json, threading, time

def fetch_oi_state():
    try:
        with open('../oi_core/oi_state.json', 'r') as f:
            state = json.load(f)
            return state
    except Exception:
        return {'status':'unavailable'}

class Window(tk.Toplevel):
    def __init__(self, master, title, x, y, w, h):
        super().__init__(master)
        self.geometry(f'{w}x{h}+{x}+{y}')
        self.title(title)
        self.bind('<B1-Motion>', self._drag)
        self.offset = (0, 0)
    def _drag(self, event):
        x = self.winfo_pointerx() - self.offset[0]
        y = self.winfo_pointery() - self.offset[1]
        self.geometry(f'+{x}+{y}')
    def start_drag(self, event):
        self.offset = (event.x, event.y)

class OIDashboard(tk.Frame):
    def __init__(self, parent):
        super().__init__(parent)
        self.label = tk.Label(self, text='', anchor='nw', justify='left')
        self.label.pack(fill='both', expand=True)
        self.poll_oi()
    def poll_oi(self):
        state = fetch_oi_state()
        self.label['text'] = json.dumps(state, indent=2)
        self.after(1000, self.poll_oi)

def main():
    root = tk.Tk()
    root.geometry('400x300+100+100')
    root.title('AION OS GUI Demo')
    dash = OIDashboard(root)
    dash.pack(side='left', fill='both', expand=True)
    def open_win():
        win = Window(root, 'Test Window', 300, 300, 200, 120)
        b = tk.Button(win, text='Close', command=win.destroy)
        b.pack()
        win.bind('<Button-1>', win.start_drag)
    btn = tk.Button(root, text='New Window', command=open_win)
    btn.pack(side='bottom')
    # Simulate mouse pointer (Tk handles this natively)
    root.mainloop()
if __name__ == '__main__':
    main()
