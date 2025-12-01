from flask import Flask, request, jsonify
import sqlite3
from sqlite3 import Error

DB_NAME = "tareas.db"

app = Flask(__name__)

# ---------- FUNCIONES DE BASE DE DATOS ----------

def crear_conexion():
    conn = None
    try:
        conn = sqlite3.connect(DB_NAME)
    except Error as e:
        print("Error de conexión a BD:", e)
    return conn

def init_db():
    conn = crear_conexion()
    cursor = conn.cursor()
    cursor.execute("""
        CREATE TABLE IF NOT EXISTS tareas (
            id INTEGER PRIMARY KEY AUTOINCREMENT,
            titulo TEXT NOT NULL,
            descripcion TEXT,
            fecha_limite TEXT,
            prioridad INTEGER,
            completada INTEGER DEFAULT 0
        );
    """)
    conn.commit()
    conn.close()


# ---------- ENDPOINTS CRUD ----------

@app.route("/tareas", methods=["GET"])
def obtener_tareas():
    conn = crear_conexion()
    cursor = conn.cursor()
    cursor.execute("SELECT * FROM tareas")
    filas = cursor.fetchall()
    conn.close()

    tareas = []
    for f in filas:
        tareas.append({
            "id": f[0],
            "titulo": f[1],
            "descripcion": f[2],
            "fecha_limite": f[3],
            "prioridad": f[4],
            "completada": bool(f[5])
        })
    return jsonify(tareas), 200


@app.route("/tareas/<int:tarea_id>", methods=["GET"])
def obtener_tarea(tarea_id):
    conn = crear_conexion()
    cursor = conn.cursor()
    cursor.execute("SELECT * FROM tareas WHERE id = ?", (tarea_id,))
    fila = cursor.fetchone()
    conn.close()

    if fila is None:
        return jsonify({"error": "Tarea no encontrada"}), 404

    tarea = {
        "id": fila[0],
        "titulo": fila[1],
        "descripcion": fila[2],
        "fecha_limite": fila[3],
        "prioridad": fila[4],
        "completada": bool(fila[5])
    }
    return jsonify(tarea), 200


@app.route("/tareas", methods=["POST"])
def crear_tarea():
    data = request.get_json()

    titulo = data.get("titulo")
    descripcion = data.get("descripcion", "")
    fecha = data.get("fecha_limite", "")
    prioridad = data.get("prioridad", 1)

    if not titulo:
        return jsonify({"error": "El campo 'titulo' es obligatorio"}), 400

    conn = crear_conexion()
    cursor = conn.cursor()
    cursor.execute("""
        INSERT INTO tareas (titulo, descripcion, fecha_limite, prioridad)
        VALUES (?, ?, ?, ?)
    """, (titulo, descripcion, fecha, prioridad))
    conn.commit()
    nuevo_id = cursor.lastrowid
    conn.close()

    return jsonify({"msg": "Tarea creada", "id": nuevo_id}), 201


@app.route("/tareas/<int:tarea_id>", methods=["PUT"])
def actualizar_tarea(tarea_id):
    data = request.get_json()

    conn = crear_conexion()
    cursor = conn.cursor()

    cursor.execute("SELECT * FROM tareas WHERE id = ?", (tarea_id,))
    if cursor.fetchone() is None:
        conn.close()
        return jsonify({"error": "Tarea no encontrada"}), 404

    campos = []
    valores = []

    if "titulo" in data:
        campos.append("titulo = ?")
        valores.append(data["titulo"])
    if "descripcion" in data:
        campos.append("descripcion = ?")
        valores.append(data["descripcion"])
    if "fecha_limite" in data:
        campos.append("fecha_limite = ?")
        valores.append(data["fecha_limite"])
    if "prioridad" in data:
        campos.append("prioridad = ?")
        valores.append(data["prioridad"])
    if "completada" in data:
        campos.append("completada = ?")
        valores.append(1 if data["completada"] else 0)

    if not campos:
        conn.close()
        return jsonify({"error": "No hay campos para actualizar"}), 400

    sql = f"UPDATE tareas SET {', '.join(campos)} WHERE id = ?"
    valores.append(tarea_id)
    cursor.execute(sql, tuple(valores))
    conn.commit()
    conn.close()

    return jsonify({"msg": "Tarea actualizada"}), 200


@app.route("/tareas/<int:tarea_id>", methods=["DELETE"])
def eliminar_tarea(tarea_id):
    conn = crear_conexion()
    cursor = conn.cursor()
    cursor.execute("DELETE FROM tareas WHERE id = ?", (tarea_id,))
    conn.commit()
    filas_afectadas = cursor.rowcount
    conn.close()

    if filas_afectadas == 0:
        return jsonify({"error": "Tarea no encontrada"}), 404

    return jsonify({"msg": "Tarea eliminada"}), 200


# ---------- PUNTO DE ENTRADA ----------

if __name__ == "__main__":
    init_db()
    app.run(debug=True, port=5001)  # API en http://localhost:5001
