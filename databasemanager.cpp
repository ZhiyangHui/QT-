#include "databasemanager.h"

DataBaseManager &DataBaseManager::instance()
{
    static DataBaseManager instance;
    return instance;
}

void DataBaseManager::closeDatabase()
{
    if(db.isOpen()){
        db.close();
    }
}

bool DataBaseManager::openDatabase(const QString &path)
{
    db.setDatabaseName(path);
    if(!db.open()){
        qDebug()<<"无法打开数据库"<< db.lastError().text();
        return false;
    }
    return true;
}

QString DataBaseManager::getDatabasePath() const
{
    return dbPath;
}

void DataBaseManager::setDatabasePath(const QString &path)
{
    if(path!=dbPath){
        dbPath=path;
        closeDatabase();
        openDatabase(path);
    }
}

DataBaseManager::~DataBaseManager()
{
    closeDatabase();
}
DataBaseManager::DataBaseManager(QObject *parent)
    : QObject{parent}
{
    db = QSqlDatabase::addDatabase("QSQLITE");

    // 设置数据库路径（建议绝对路径，避免找不到文件）
    dbPath = "D:/QTlearning/ManagerSystem/sqlite/sqlite-tools-win-x64-3500400/TechManSys.db";


    db.setDatabaseName(dbPath);
    if (!db.open()) {
        qDebug() << "数据库打开失败:" << db.lastError().text();
    } else {
        qDebug() << "数据库已成功打开!";
    }
}
