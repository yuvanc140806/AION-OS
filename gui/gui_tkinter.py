import tkinter as tk
import json
import os

class Draggable(tk.Frame):
    def __init__(self, master, **kwargs):
        super().__init__(master, bg='skyblue', **kwargs)
        self.place(x=100, y=70, width=300, height=150)
        self.bind('<Button-1>', self.start_drag)
        self.bind('<B1-Motion>', self.do_drag)
        self._x = self._y = 0
    def start_drag(self, event):
        self._x, self._y = event.x, event.y
    def do_drag(self, event):
        dx, dy = event.x - self._x, event.y - self._y
        x, y = self.winfo_x() + dx, self.winfo_y() + dy
        self.place(x=x, y=y)

def load_oi_state():
    try:
        with open('../oi_core/oi_state.json','r') as f:
            return json.load(f)
    except: return {'status':'offline'}

def main():
    root = tk.Tk()
    root.title("AION OS Demo GUI (Tkinter)")
    root.geometry("700x500")
    d = Draggable(root)
    dash = tk.LabelFrame(root, text="OI Core State", bg='white')
    dash.place(x=420, y=20, width=260, height=160)
    state = load_oi_state()
    stxt = tk.Label(dash, text=json.dumps(state, indent=2), justify='left', anchor='nw', bg='white', font=('Menlo',8))
    stxt.pack(fill='both', expand=True)
    def refresh():
        state = load_oi_state()
        stxt['text'] = json.dumps(state, indent=2)
        root.after(1000, refresh)
    refresh()
    root.mainloop()

if __name__=='__main__':
    main()
