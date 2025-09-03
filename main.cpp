#include "mainwindow.h"

#include <QApplication>
#include <QFile>
#include "databasemanager.h"
#include "logindialog.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    // 初始化数据库
    DataBaseManager::instance();

    QFile styleFile(":/style/style.qss");
    if (styleFile.open(QFile::ReadOnly)) {
        QString stylesheet = QString(styleFile.readAll());
        a.setStyleSheet(stylesheet);
        styleFile.close();
    } else {
        qWarning() << "Failed to load stylesheet:" << styleFile.errorString();
    }

    LoginDialog loginDialog;
    if(loginDialog.exec()==QDialog::Accepted){
        MainWindow w;
        w.show();
        return a.exec();
    }
    return 0;
}
