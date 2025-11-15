import socket, threading, json
from oi_core import OICore

def handle_client(conn, oic):
    buf = b''
    while True:
        data = conn.recv(4096)
        if not data: break
        buf += data
        try:
            idx = buf.index(b'\n')
            msg = buf[:idx].decode(); buf = buf[idx+1:]
            req = json.loads(msg)
            src = req.get('src','shell')
            resp = oic.message_bus(src, req)
            conn.send((json.dumps(resp)+'\n').encode())
        except ValueError:
            continue # incomplete JSON
    conn.close()

def run_server(port=5051):
    oic = OICore()
    s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    s.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
    s.bind(('127.0.0.1', port))
    s.listen(2)
    print(f"[OI Socket] Listening on port {port}")
    while True:
        conn, _ = s.accept()
        threading.Thread(target=handle_client, args=(conn, oic), daemon=True).start()

if __name__ == "__main__":
    run_server()
