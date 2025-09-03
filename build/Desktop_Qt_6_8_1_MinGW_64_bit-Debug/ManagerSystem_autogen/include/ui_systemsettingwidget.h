/********************************************************************************
** Form generated from reading UI file 'systemsettingwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SYSTEMSETTINGWIDGET_H
#define UI_SYSTEMSETTINGWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SystemSettingWidget
{
public:

    void setupUi(QWidget *SystemSettingWidget)
    {
        if (SystemSettingWidget->objectName().isEmpty())
            SystemSettingWidget->setObjectName("SystemSettingWidget");
        SystemSettingWidget->resize(400, 300);

        retranslateUi(SystemSettingWidget);

        QMetaObject::connectSlotsByName(SystemSettingWidget);
    } // setupUi

    void retranslateUi(QWidget *SystemSettingWidget)
    {
        SystemSettingWidget->setWindowTitle(QCoreApplication::translate("SystemSettingWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SystemSettingWidget: public Ui_SystemSettingWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SYSTEMSETTINGWIDGET_H
