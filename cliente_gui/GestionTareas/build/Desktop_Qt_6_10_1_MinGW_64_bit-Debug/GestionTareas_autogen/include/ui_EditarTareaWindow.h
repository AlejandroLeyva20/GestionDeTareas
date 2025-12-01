/********************************************************************************
** Form generated from reading UI file 'EditarTareaWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EDITARTAREAWINDOW_H
#define UI_EDITARTAREAWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_EditarTareaWindow
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QComboBox *comboTareas;
    QLabel *label_3;
    QLineEdit *txtTitulo;
    QLabel *label_5;
    QLineEdit *txtDescripcion;
    QLabel *label_4;
    QDateEdit *dateFecha;
    QLabel *label_2;
    QSpinBox *spinPrioridad;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnGuardar;
    QPushButton *btnCancelar;

    void setupUi(QWidget *EditarTareaWindow)
    {
        if (EditarTareaWindow->objectName().isEmpty())
            EditarTareaWindow->setObjectName("EditarTareaWindow");
        EditarTareaWindow->resize(400, 300);
        verticalLayout = new QVBoxLayout(EditarTareaWindow);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(EditarTareaWindow);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        comboTareas = new QComboBox(EditarTareaWindow);
        comboTareas->setObjectName("comboTareas");

        verticalLayout->addWidget(comboTareas);

        label_3 = new QLabel(EditarTareaWindow);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        txtTitulo = new QLineEdit(EditarTareaWindow);
        txtTitulo->setObjectName("txtTitulo");

        verticalLayout->addWidget(txtTitulo);

        label_5 = new QLabel(EditarTareaWindow);
        label_5->setObjectName("label_5");

        verticalLayout->addWidget(label_5);

        txtDescripcion = new QLineEdit(EditarTareaWindow);
        txtDescripcion->setObjectName("txtDescripcion");

        verticalLayout->addWidget(txtDescripcion);

        label_4 = new QLabel(EditarTareaWindow);
        label_4->setObjectName("label_4");

        verticalLayout->addWidget(label_4);

        dateFecha = new QDateEdit(EditarTareaWindow);
        dateFecha->setObjectName("dateFecha");
        dateFecha->setCalendarPopup(true);

        verticalLayout->addWidget(dateFecha);

        label_2 = new QLabel(EditarTareaWindow);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        spinPrioridad = new QSpinBox(EditarTareaWindow);
        spinPrioridad->setObjectName("spinPrioridad");
        spinPrioridad->setMinimum(1);
        spinPrioridad->setMaximum(5);

        verticalLayout->addWidget(spinPrioridad);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnGuardar = new QPushButton(EditarTareaWindow);
        btnGuardar->setObjectName("btnGuardar");

        horizontalLayout->addWidget(btnGuardar);

        btnCancelar = new QPushButton(EditarTareaWindow);
        btnCancelar->setObjectName("btnCancelar");

        horizontalLayout->addWidget(btnCancelar);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(EditarTareaWindow);

        QMetaObject::connectSlotsByName(EditarTareaWindow);
    } // setupUi

    void retranslateUi(QWidget *EditarTareaWindow)
    {
        EditarTareaWindow->setWindowTitle(QCoreApplication::translate("EditarTareaWindow", "Form", nullptr));
        label->setText(QCoreApplication::translate("EditarTareaWindow", "Seleccione tarea", nullptr));
        label_3->setText(QCoreApplication::translate("EditarTareaWindow", "Titulo", nullptr));
        label_5->setText(QCoreApplication::translate("EditarTareaWindow", "Descripci\303\263n", nullptr));
        label_4->setText(QCoreApplication::translate("EditarTareaWindow", "Fecha l\303\255mite", nullptr));
        label_2->setText(QCoreApplication::translate("EditarTareaWindow", "Prioridad", nullptr));
        btnGuardar->setText(QCoreApplication::translate("EditarTareaWindow", "Guardar cambios", nullptr));
        btnCancelar->setText(QCoreApplication::translate("EditarTareaWindow", "Cancelar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class EditarTareaWindow: public Ui_EditarTareaWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EDITARTAREAWINDOW_H
