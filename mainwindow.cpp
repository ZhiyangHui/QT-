#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QButtonGroup>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowIcon(QIcon("C:/Users/97025/Desktop/ICONs/le.png"));
    QButtonGroup *btnGp=new QButtonGroup(this);
    btnGp->addButton(ui->btnStudnetInfo,0);
    btnGp->addButton(ui->btnSchedule,1);
    btnGp->addButton(ui->btnFinanace,2);
    btnGp->addButton(ui->btnHonor,3);
    btnGp->addButton(ui->btnSystemSetting,4);

    connect(btnGp,&QButtonGroup::idClicked,ui->stackedWidget,&QStackedWidget::setCurrentIndex);
    btnGp->button(0)->setChecked(true);
    ui->stackedWidget->setCurrentIndex(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}
