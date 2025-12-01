#ifndef CLIENTESOCKET_H
#define CLIENTESOCKET_H

#include <QObject>
#include <QTcpSocket>
#include <QString>

class ClienteSocket : public QObject
{
    Q_OBJECT

public:
    explicit ClienteSocket(QObject *parent = nullptr);
    void enviarLogin(const QString &usuario, const QString &pass);

signals:
    void loginCorrecto();
    void loginIncorrecto(const QString &mensaje);

private slots:
    void onReadyRead();

private:
    QTcpSocket *socket;
};

#endif // CLIENTESOCKET_H
