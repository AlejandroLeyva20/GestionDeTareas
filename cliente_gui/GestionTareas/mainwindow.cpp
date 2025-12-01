#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>
#include "VerTareasWindow.h"
#include "CrearTareaWindow.h"
#include "EditarTareaWindow.h"
#include "EliminarTareaWindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    api = new ClienteAPI(this);

    connect(api, &ClienteAPI::tareasObtenidas, this, [&](QJsonArray tareas){
        qDebug() << "Tareas recibidas:" << tareas;
    });

    ui->setupUi(this);
}

void MainWindow::on_btnCrear_clicked()
{
    CrearTareaWindow *ventana = new CrearTareaWindow(api);
    ventana->show();
}

void MainWindow::on_btnVer_clicked()
{
    VerTareasWindow *ventana = new VerTareasWindow(api);
    ventana->show();
}

void MainWindow::on_btnEditar_clicked()
{
    EditarTareaWindow *ventana = new EditarTareaWindow(api);
    ventana->show();
}

void MainWindow::on_btnEliminar_clicked()
{
    EliminarTareaWindow *ventana = new EliminarTareaWindow(api);
    ventana->show();
}

void MainWindow::on_btnLogout_clicked()
{
    this->close();
}


MainWindow::~MainWindow()
{
    delete ui;
}
