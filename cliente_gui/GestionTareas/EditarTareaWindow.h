#ifndef EDITARTAREAWINDOW_H
#define EDITARTAREAWINDOW_H

#include <QWidget>
#include <QJsonArray>
#include <QJsonObject>
#include "ClienteAPI.h"

namespace Ui {
class EditarTareaWindow;
}

class EditarTareaWindow : public QWidget
{
    Q_OBJECT

public:
    explicit EditarTareaWindow(ClienteAPI *api, QWidget *parent = nullptr);
    ~EditarTareaWindow();

private slots:
    void cargarTareas();
    void llenarFormulario(int index);
    void on_btnGuardar_clicked();
    void on_btnCancelar_clicked();
    void tareaEditadaOK(const QString &msg);
    void errorAPI(const QString &msg);
    void tareasRecibidas(const QJsonArray &tareas);

private:
    Ui::EditarTareaWindow *ui;
    ClienteAPI *api;
    QJsonArray listaTareas;
};

#endif // EDITARTAREAWINDOW_H
