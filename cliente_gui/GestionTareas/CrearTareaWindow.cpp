#include "CrearTareaWindow.h"
#include "ui_CrearTareaWindow.h"

#include <QMessageBox>

CrearTareaWindow::CrearTareaWindow(ClienteAPI *api, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::CrearTareaWindow)
    , api(api)
{
    ui->setupUi(this);

    // Conectar señales del API
    connect(api, &ClienteAPI::tareaCreada,
            this, &CrearTareaWindow::tareaCreadaOK);

    connect(api, &ClienteAPI::errorAPI,
            this, &CrearTareaWindow::errorAPI);
}

CrearTareaWindow::~CrearTareaWindow()
{
    delete ui;
}

void CrearTareaWindow::on_btnGuardar_clicked()
{
    QString titulo = ui->txtTitulo->text();
    QString descripcion = ui->txtDescripcion->text();
    QString fecha = ui->dateFecha->date().toString("yyyy-MM-dd");
    int prioridad = ui->spinPrioridad->value();

    if (titulo.trimmed().isEmpty()) {
        QMessageBox::warning(this, "Error", "El título es obligatorio.");
        return;
    }

    api->crearTarea(titulo, descripcion, fecha, prioridad);
}

void CrearTareaWindow::on_btnCancelar_clicked()
{
    this->close();
}

void CrearTareaWindow::tareaCreadaOK(const QString &msg)
{
    QMessageBox::information(this, "Éxito", msg);
    this->close();
}

void CrearTareaWindow::errorAPI(const QString &msg)
{
    QMessageBox::critical(this, "Error", msg);
}
