#ifndef ELIMINARTAREAWINDOW_H
#define ELIMINARTAREAWINDOW_H

#include <QWidget>
#include <QJsonArray>
#include <QJsonObject>
#include "ClienteAPI.h"

namespace Ui {
class EliminarTareaWindow;
}

class EliminarTareaWindow : public QWidget
{
    Q_OBJECT

public:
    explicit EliminarTareaWindow(ClienteAPI *api, QWidget *parent = nullptr);
    ~EliminarTareaWindow();

private slots:
    void cargarTareas();
    void tareasRecibidas(const QJsonArray &tareas);
    void on_btnEliminar_clicked();
    void on_btnCancelar_clicked();
    void tareaEliminadaOK(const QString &msg);
    void errorAPI(const QString &msg);

private:
    Ui::EliminarTareaWindow *ui;
    ClienteAPI *api;
    QJsonArray listaTareas;
};

#endif // ELIMINARTAREAWINDOW_H
