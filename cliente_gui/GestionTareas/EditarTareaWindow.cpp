#include "EditarTareaWindow.h"
#include "ui_EditarTareaWindow.h"
#include <QMessageBox>

EditarTareaWindow::EditarTareaWindow(ClienteAPI *api, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::EditarTareaWindow)
    , api(api)
{
    ui->setupUi(this);

    // Conectar señales
    connect(api, &ClienteAPI::tareasObtenidas,
            this, &EditarTareaWindow::tareasRecibidas);

    connect(api, &ClienteAPI::tareaEditada,
            this, &EditarTareaWindow::tareaEditadaOK);

    connect(api, &ClienteAPI::errorAPI,
            this, &EditarTareaWindow::errorAPI);

    // Cargar tareas
    cargarTareas();

    // Llenar formulario si se elige una tarea
    connect(ui->comboTareas, &QComboBox::currentIndexChanged,
            this, &EditarTareaWindow::llenarFormulario);
}

EditarTareaWindow::~EditarTareaWindow()
{
    delete ui;
}

void EditarTareaWindow::cargarTareas()
{
    api->obtenerTareas();
}

void EditarTareaWindow::tareasRecibidas(const QJsonArray &tareas)
{
    listaTareas = tareas;

    ui->comboTareas->clear();

    for (const auto &item : tareas)
    {
        QJsonObject t = item.toObject();
        ui->comboTareas->addItem(
            QString("%1 - %2").arg(t["id"].toInt()).arg(t["titulo"].toString())
            );
    }

    if (tareas.size() > 0)
        llenarFormulario(0);
}

void EditarTareaWindow::llenarFormulario(int index)
{
    if (index < 0 || index >= listaTareas.size())
        return;

    QJsonObject t = listaTareas[index].toObject();

    ui->txtTitulo->setText(t["titulo"].toString());
    ui->txtDescripcion->setText(t["descripcion"].toString());
    ui->dateFecha->setDate(QDate::fromString(t["fecha_limite"].toString(), "yyyy-MM-dd"));
    ui->spinPrioridad->setValue(t["prioridad"].toInt());
}

void EditarTareaWindow::on_btnGuardar_clicked()
{
    int index = ui->comboTareas->currentIndex();
    if (index < 0) return;

    QJsonObject t = listaTareas[index].toObject();
    int id = t["id"].toInt();

    QJsonObject datos;
    datos["titulo"] = ui->txtTitulo->text();
    datos["descripcion"] = ui->txtDescripcion->text();
    datos["fecha_limite"] = ui->dateFecha->date().toString("yyyy-MM-dd");
    datos["prioridad"] = ui->spinPrioridad->value();

    api->editarTarea(id, datos);
}

void EditarTareaWindow::on_btnCancelar_clicked()
{
    this->close();
}

void EditarTareaWindow::tareaEditadaOK(const QString &msg)
{
    QMessageBox::information(this, "Éxito", msg);
    this->close();
}

void EditarTareaWindow::errorAPI(const QString &msg)
{
    QMessageBox::critical(this, "Error", msg);
}
