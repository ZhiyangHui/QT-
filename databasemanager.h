#ifndef DATABASEMANAGER_H
#define DATABASEMANAGER_H

#include <QObject>
#include <QSqlDatabase>
#include <QSqlError>
#include <QDebug>

class DataBaseManager : public QObject
{
    Q_OBJECT
public:
    static DataBaseManager& instance();
    void closeDatabase();
    bool openDatabase(const QString& path);
    QString getDatabasePath() const;
    void setDatabasePath(const QString& path);
    ~DataBaseManager();
private:
    explicit DataBaseManager(QObject *parent = nullptr);
    QSqlDatabase db;
    QString dbPath="D:/QTlearning/ManagerSystem/sqlite/sqlite-tools-win-x64-3500400/TechManSys.db";
signals:
};

#endif // DATABASEMANAGER_H
