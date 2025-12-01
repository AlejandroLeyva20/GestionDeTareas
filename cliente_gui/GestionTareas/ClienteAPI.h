#ifndef CLIENTEAPI_H
#define CLIENTEAPI_H

#include <QObject>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QJsonArray>
#include <QJsonObject>

class ClienteAPI : public QObject
{
    Q_OBJECT

public:
    explicit ClienteAPI(QObject *parent = nullptr);

    // Métodos para CRUD
    void obtenerTareas();
    void crearTarea(const QString &titulo, const QString &descripcion,
                    const QString &fecha, int prioridad);
    void editarTarea(int id, const QJsonObject &datos);
    void eliminarTarea(int id);

signals:
    void tareasObtenidas(const QJsonArray &tareas);
    void tareaCreada(const QString &mensaje);
    void tareaEditada(const QString &mensaje);
    void tareaEliminada(const QString &mensaje);
    void errorAPI(const QString &mensaje);

private slots:
    void onRespuestaObtener(QNetworkReply *reply);
    void onRespuestaCrear(QNetworkReply *reply);
    void onRespuestaEditar(QNetworkReply *reply);
    void onRespuestaEliminar(QNetworkReply *reply);

private:
    QNetworkAccessManager *manager;
    const QString baseUrl = "http://127.0.0.1:5001";  // API Flask
};

#endif // CLIENTEAPI_H
