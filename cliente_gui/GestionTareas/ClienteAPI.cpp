#include "ClienteAPI.h"
#include <QNetworkRequest>
#include <QJsonDocument>

ClienteAPI::ClienteAPI(QObject *parent)
    : QObject(parent)
{
    manager = new QNetworkAccessManager(this);
}

// ------------------ GET ------------------

void ClienteAPI::obtenerTareas()
{
    QNetworkRequest request(QUrl(baseUrl + "/tareas"));
    QNetworkReply *reply = manager->get(request);

    connect(reply, &QNetworkReply::finished, this, [this, reply]() {
        onRespuestaObtener(reply);
    });
}

void ClienteAPI::onRespuestaObtener(QNetworkReply *reply)
{
    if (reply->error()) {
        emit errorAPI(reply->errorString());
    } else {
        QJsonDocument json = QJsonDocument::fromJson(reply->readAll());
        emit tareasObtenidas(json.array());
    }
    reply->deleteLater();
}

// ------------------ POST ------------------

void ClienteAPI::crearTarea(const QString &titulo, const QString &descripcion,
                            const QString &fecha, int prioridad)
{
    QNetworkRequest request(QUrl(baseUrl + "/tareas"));
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

    QJsonObject obj;
    obj["titulo"] = titulo;
    obj["descripcion"] = descripcion;
    obj["fecha_limite"] = fecha;
    obj["prioridad"] = prioridad;

    QJsonDocument json(obj);

    QNetworkReply *reply = manager->post(request, json.toJson());

    connect(reply, &QNetworkReply::finished, this, [this, reply]() {
        onRespuestaCrear(reply);
    });
}

void ClienteAPI::onRespuestaCrear(QNetworkReply *reply)
{
    if (reply->error())
        emit errorAPI(reply->errorString());
    else
        emit tareaCreada("Tarea creada correctamente");

    reply->deleteLater();
}

// ------------------ PUT ------------------

void ClienteAPI::editarTarea(int id, const QJsonObject &datos)
{
    QNetworkRequest request(QUrl(baseUrl + "/tareas/" + QString::number(id)));
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

    QJsonDocument json(datos);

    QNetworkReply *reply = manager->put(request, json.toJson());

    connect(reply, &QNetworkReply::finished, this, [this, reply]() {
        onRespuestaEditar(reply);
    });
}

void ClienteAPI::onRespuestaEditar(QNetworkReply *reply)
{
    if (reply->error())
        emit errorAPI(reply->errorString());
    else
        emit tareaEditada("Tarea actualizada correctamente");

    reply->deleteLater();
}

// ------------------ DELETE ------------------

void ClienteAPI::eliminarTarea(int id)
{
    QNetworkRequest request(QUrl(baseUrl + "/tareas/" + QString::number(id)));
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

    // Enviar un DELETE con cuerpo vacío para Flask
    QNetworkReply *reply = manager->sendCustomRequest(request, "DELETE", QByteArray());

    connect(reply, &QNetworkReply::finished, this, [this, reply]() {
        onRespuestaEliminar(reply);
    });
}


void ClienteAPI::onRespuestaEliminar(QNetworkReply *reply)
{
    if (reply->error())
        emit errorAPI(reply->errorString());
    else
        emit tareaEliminada("Tarea eliminada correctamente");

    reply->deleteLater();
}
