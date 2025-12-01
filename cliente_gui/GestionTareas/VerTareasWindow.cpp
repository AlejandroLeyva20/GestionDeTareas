#include "VerTareasWindow.h"
#include "ui_VerTareasWindow.h"

VerTareasWindow::VerTareasWindow(ClienteAPI *api, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::VerTareasWindow)
    , api(api)
{
    ui->setupUi(this);

    // Conectar señales de ClienteAPI
    connect(api, &ClienteAPI::tareasObtenidas,
            this, &VerTareasWindow::mostrarTareas);

    // Cargar tareas al abrir
    cargarTareas();
}

VerTareasWindow::~VerTareasWindow()
{
    delete ui;
}

void VerTareasWindow::cargarTareas()
{
    api->obtenerTareas();
}

void VerTareasWindow::mostrarTareas(const QJsonArray &tareas)
{
    ui->tablaTareas->clear();
    ui->tablaTareas->setRowCount(tareas.size());
    ui->tablaTareas->setColumnCount(5);

    QStringList headers = {"ID", "Título", "Descripción", "Fecha límite", "Prioridad"};
    ui->tablaTareas->setHorizontalHeaderLabels(headers);

    for (int i = 0; i < tareas.size(); ++i)
    {
        QJsonObject obj = tareas[i].toObject();

        ui->tablaTareas->setItem(i, 0, new QTableWidgetItem(QString::number(obj["id"].toInt())));
        ui->tablaTareas->setItem(i, 1, new QTableWidgetItem(obj["titulo"].toString()));
        ui->tablaTareas->setItem(i, 2, new QTableWidgetItem(obj["descripcion"].toString()));
        ui->tablaTareas->setItem(i, 3, new QTableWidgetItem(obj["fecha_limite"].toString()));
        ui->tablaTareas->setItem(i, 4, new QTableWidgetItem(QString::number(obj["prioridad"].toInt())));
    }

    ui->tablaTareas->resizeColumnsToContents();
}

void VerTareasWindow::on_btnActualizar_clicked()
{
    cargarTareas();
}

void VerTareasWindow::on_btnCerrar_clicked()
{
    this->close();
}
