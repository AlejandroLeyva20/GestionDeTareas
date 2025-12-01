import socket
import threading

USUARIOS = {
    "admin": "1234",
    "user": "pass"
}

def manejar_cliente(conn, addr):
    print(f"[HILO] Procesando solicitud en hilo: {threading.get_ident()}")
    print(f"[CONEXIÓN] Cliente conectado: {addr}")

    try:
        mensaje = conn.recv(1024).decode().strip()
        print(f"[RECIBIDO] {mensaje}")

        if mensaje.upper().startswith("LOGIN "):
            partes = mensaje.split(" ")
            if len(partes) != 3:
                conn.send("ERROR Formato incorrecto. Use: LOGIN usuario pass".encode())
            else:
                usuario, password = partes[1], partes[2]

                if usuario in USUARIOS and USUARIOS[usuario] == password:
                    conn.send("OK".encode())
                    print(f"[LOGIN CORRECTO] Usuario: {usuario}")
                else:
                    conn.send("FAIL".encode())
                    print(f"[LOGIN FALLIDO] Usuario: {usuario}")
        else:
            conn.send("ERROR Comando no reconocido".encode())

    except Exception as e:
        print("[ERROR]", e)

    finally:
        conn.close()
        print(f"[DESCONECTADO] Cliente: {addr}")

def iniciar_servidor():
    server = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    server.bind(("localhost", 5002))
    server.listen(5)

    print("[SERVIDOR SOCKET] Esperando conexiones en puerto 5002...")

    while True:
        conn, addr = server.accept()
        hilo = threading.Thread(target=manejar_cliente, args=(conn, addr), daemon=True)
        hilo.start()
        print(f"[HILO NUEVO] Cliente atendido por hilo #{threading.active_count()-1}")

if __name__ == "__main__":
    iniciar_servidor()
