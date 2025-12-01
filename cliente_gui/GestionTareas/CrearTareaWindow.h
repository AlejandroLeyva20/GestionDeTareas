#ifndef CREARTAREAWINDOW_H
#define CREARTAREAWINDOW_H

#include <QWidget>
#include "ClienteAPI.h"

namespace Ui {
class CrearTareaWindow;
}

class CrearTareaWindow : public QWidget
{
    Q_OBJECT

public:
    explicit CrearTareaWindow(ClienteAPI *api, QWidget *parent = nullptr);
    ~CrearTareaWindow();

private slots:
    void on_btnGuardar_clicked();
    void on_btnCancelar_clicked();
    void tareaCreadaOK(const QString &msg);
    void errorAPI(const QString &msg);

private:
    Ui::CrearTareaWindow *ui;
    ClienteAPI *api;
};

#endif // CREARTAREAWINDOW_H
