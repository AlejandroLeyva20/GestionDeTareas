#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "ClienteAPI.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnCrear_clicked();
    void on_btnVer_clicked();
    void on_btnEditar_clicked();
    void on_btnEliminar_clicked();
    void on_btnLogout_clicked();


private:
    Ui::MainWindow *ui;
    ClienteAPI *api;
};
#endif // MAINWINDOW_H
