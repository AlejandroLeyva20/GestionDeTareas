#include "EliminarTareaWindow.h"
#include "ui_EliminarTareaWindow.h"
#include <QMessageBox>

EliminarTareaWindow::EliminarTareaWindow(ClienteAPI *api, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::EliminarTareaWindow)
    , api(api)
{
    ui->setupUi(this);

    // Conectar señales del API
    connect(api, &ClienteAPI::tareasObtenidas,
            this, &EliminarTareaWindow::tareasRecibidas);

    connect(api, &ClienteAPI::tareaEliminada,
            this, &EliminarTareaWindow::tareaEliminadaOK);

    connect(api, &ClienteAPI::errorAPI,
            this, &EliminarTareaWindow::errorAPI);

    cargarTareas();
}

EliminarTareaWindow::~EliminarTareaWindow()
{
    delete ui;
}

void EliminarTareaWindow::cargarTareas()
{
    api->obtenerTareas();
}

void EliminarTareaWindow::tareasRecibidas(const QJsonArray &tareas)
{
    listaTareas = tareas;

    ui->comboTareas->clear();

    for (const auto &t : tareas)
    {
        QJsonObject obj = t.toObject();
        ui->comboTareas->addItem(
            QString("%1 - %2").arg(obj["id"].toInt()).arg(obj["titulo"].toString())
            );
    }
}

void EliminarTareaWindow::on_btnEliminar_clicked()
{
    qDebug() << "BOTÓN ELIMINAR PRESIONADO";

    int index = ui->comboTareas->currentIndex();
    if (index < 0) return;

    QJsonObject t = listaTareas[index].toObject();
    int id = t["id"].toInt();

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Confirmar",
                                  "¿Eliminar esta tarea?",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes)
    {
        api->eliminarTarea(id);
    }
}

void EliminarTareaWindow::on_btnCancelar_clicked()
{
    this->close();
}

void EliminarTareaWindow::tareaEliminadaOK(const QString &msg)
{
    QMessageBox::information(this, "Éxito", msg);
    this->close();
}

void EliminarTareaWindow::errorAPI(const QString &msg)
{
    QMessageBox::critical(this, "Error", msg);
}
