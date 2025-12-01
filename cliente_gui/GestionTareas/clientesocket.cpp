#include "ClienteSocket.h"

ClienteSocket::ClienteSocket(QObject *parent)
    : QObject(parent)
{
    socket = new QTcpSocket(this);

    connect(socket, &QTcpSocket::readyRead,
            this, &ClienteSocket::onReadyRead);
}

void ClienteSocket::enviarLogin(const QString &usuario, const QString &pass)
{
    socket->connectToHost("127.0.0.1", 5002);

    QString mensaje = "LOGIN " + usuario + " " + pass;
    socket->write(mensaje.toUtf8());
}

void ClienteSocket::onReadyRead()
{
    QString respuesta = socket->readAll().trimmed();

    if (respuesta == "OK") {
        emit loginCorrecto();
    } else {
        emit loginIncorrecto(respuesta);
    }
}
