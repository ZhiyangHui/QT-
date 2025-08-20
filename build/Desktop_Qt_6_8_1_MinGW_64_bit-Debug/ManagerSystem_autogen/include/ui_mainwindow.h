/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <studentinfowidget.h>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QFormLayout *formLayout_2;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_2;
    QToolButton *btnStudnetInfo;
    QSpacerItem *verticalSpacer_3;
    QToolButton *btnSchedule;
    QSpacerItem *verticalSpacer_4;
    QToolButton *btnFinanace;
    QSpacerItem *verticalSpacer_5;
    QToolButton *btnHonor;
    QSpacerItem *verticalSpacer_6;
    QToolButton *btnSystemSetting;
    QSpacerItem *verticalSpacer;
    QStackedWidget *stackedWidget;
    StudentInfoWidget *pageStudentInfo;
    QWidget *pageSchedule;
    QPushButton *pushButton_2;
    QWidget *pageFinance;
    QPushButton *pushButton_3;
    QWidget *pageHonor;
    QPushButton *pushButton_4;
    QWidget *pageSysyemSetting;
    QPushButton *pushButton_5;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1050, 600);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/C:/Users/97025/Desktop/ICONs/LE.webp"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        formLayout_2 = new QFormLayout(centralwidget);
        formLayout_2->setObjectName("formLayout_2");
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setMinimumSize(QSize(100, 0));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        btnStudnetInfo = new QToolButton(widget);
        btnStudnetInfo->setObjectName("btnStudnetInfo");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/C:/Users/97025/Desktop/ICONs/ICON08.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnStudnetInfo->setIcon(icon1);
        btnStudnetInfo->setIconSize(QSize(80, 60));
        btnStudnetInfo->setCheckable(true);
        btnStudnetInfo->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btnStudnetInfo);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);

        btnSchedule = new QToolButton(widget);
        btnSchedule->setObjectName("btnSchedule");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/C:/Users/97025/Desktop/ICONs/watch.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnSchedule->setIcon(icon2);
        btnSchedule->setIconSize(QSize(80, 60));
        btnSchedule->setCheckable(true);
        btnSchedule->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btnSchedule);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_4);

        btnFinanace = new QToolButton(widget);
        btnFinanace->setObjectName("btnFinanace");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/C:/Users/97025/Desktop/ICONs/moneyBox.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnFinanace->setIcon(icon3);
        btnFinanace->setIconSize(QSize(80, 60));
        btnFinanace->setCheckable(true);
        btnFinanace->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btnFinanace);

        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_5);

        btnHonor = new QToolButton(widget);
        btnHonor->setObjectName("btnHonor");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/C:/Users/97025/Desktop/ICONs/REWARDING.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnHonor->setIcon(icon4);
        btnHonor->setIconSize(QSize(80, 60));
        btnHonor->setCheckable(true);
        btnHonor->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btnHonor);

        verticalSpacer_6 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_6);

        btnSystemSetting = new QToolButton(widget);
        btnSystemSetting->setObjectName("btnSystemSetting");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/C:/Users/97025/Desktop/ICONs/tool.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnSystemSetting->setIcon(icon5);
        btnSystemSetting->setIconSize(QSize(80, 60));
        btnSystemSetting->setCheckable(true);
        btnSystemSetting->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btnSystemSetting);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        formLayout_2->setWidget(0, QFormLayout::LabelRole, widget);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        pageStudentInfo = new StudentInfoWidget();
        pageStudentInfo->setObjectName("pageStudentInfo");
        stackedWidget->addWidget(pageStudentInfo);
        pageSchedule = new QWidget();
        pageSchedule->setObjectName("pageSchedule");
        pushButton_2 = new QPushButton(pageSchedule);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(230, 220, 80, 21));
        stackedWidget->addWidget(pageSchedule);
        pageFinance = new QWidget();
        pageFinance->setObjectName("pageFinance");
        pushButton_3 = new QPushButton(pageFinance);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(260, 250, 80, 21));
        stackedWidget->addWidget(pageFinance);
        pageHonor = new QWidget();
        pageHonor->setObjectName("pageHonor");
        pushButton_4 = new QPushButton(pageHonor);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(150, 210, 80, 21));
        stackedWidget->addWidget(pageHonor);
        pageSysyemSetting = new QWidget();
        pageSysyemSetting->setObjectName("pageSysyemSetting");
        pushButton_5 = new QPushButton(pageSysyemSetting);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(260, 270, 80, 21));
        stackedWidget->addWidget(pageSysyemSetting);

        formLayout_2->setWidget(0, QFormLayout::FieldRole, stackedWidget);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\346\225\231\345\255\246\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        btnStudnetInfo->setText(QCoreApplication::translate("MainWindow", "\345\255\246\345\221\230\344\277\241\346\201\257", nullptr));
        btnSchedule->setText(QCoreApplication::translate("MainWindow", "\350\257\276\347\250\213\345\256\211\346\216\222", nullptr));
        btnFinanace->setText(QCoreApplication::translate("MainWindow", "\350\264\242\345\212\241", nullptr));
        btnHonor->setText(QCoreApplication::translate("MainWindow", "\350\215\243\350\252\211\345\242\231", nullptr));
        btnSystemSetting->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\350\256\276\347\275\256", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        pushButton_5->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
