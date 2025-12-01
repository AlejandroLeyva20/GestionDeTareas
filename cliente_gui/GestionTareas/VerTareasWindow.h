#ifndef VERTAREASWINDOW_H
#define VERTAREASWINDOW_H

#include <QWidget>
#include <QJsonArray>
#include "ClienteAPI.h"

namespace Ui {
class VerTareasWindow;
}

class VerTareasWindow : public QWidget
{
    Q_OBJECT

public:
    explicit VerTareasWindow(ClienteAPI *api, QWidget *parent = nullptr);
    ~VerTareasWindow();

private slots:
    void cargarTareas();
    void mostrarTareas(const QJsonArray &tareas);
    void on_btnActualizar_clicked();
    void on_btnCerrar_clicked();

private:
    Ui::VerTareasWindow *ui;
    ClienteAPI *api;
};

#endif // VERTAREASWINDOW_H
