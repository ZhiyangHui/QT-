#include "mainwindow.h"

#include <QApplication>
#include <QFile>
#include "databasemanager.h"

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

    qDebug() << ":/arrow.svg exists?" << QFile(":/arrow.svg").exists();
    qDebug() << ":/icons/arrow.svg exists?" << QFile(":/icons/arrow.svg").exists();
    qDebug() << QFile(":/style/style.qss").exists();

    MainWindow w;
    w.show();
    return a.exec();
}
