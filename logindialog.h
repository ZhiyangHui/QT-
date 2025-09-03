#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H
#include <QWidget>
#include <QDialog>          // LoginDialog 继承 QDialog
#include <QLabel>           // QLabel 标签
#include <QLineEdit>        // QLineEdit 用户名/密码输入框
#include <QPushButton>      // QPushButton 登录/取消按钮
#include <QGridLayout>      // QGridLayout 主布局
#include <QHBoxLayout>      // QHBoxLayout 按钮布局
#include <QIcon>            // QIcon 设置窗口图标
#include <QSqlQuery>        // QSqlQuery 数据库查询
#include <QSqlError>        // QSqlError 错误信息
#include <QDebug>           // qDebug 调试输出
#include <QString>          // QString 字符串类
#include <QCryptographicHash> // QCryptographicHash 用于 hashPassword 实现
#include <QFile>            // QFile 用于保存/加载缓存的登录信息
#include <QTextStream>      // QTextStream 读写文件

#include <QString>          // QString
#include <QMessageBox>      // QMessageBox::warning 弹框
#include <QSqlQuery>        // QSqlQuery 数据库操作
#include <QSqlError>        // QSqlError 数据库错误
#include <QDebug>           // qDebug 输出调试信息
#include "settings.h"


namespace Ui {
class LoginDialog;
}

class LoginDialog : public QDialog
{
    Q_OBJECT

public:
    explicit LoginDialog(QWidget *parent = nullptr);
    ~LoginDialog();

private:
    Ui::LoginDialog *ui;
    QLineEdit* usernameLineEdit;
    QLineEdit* passwordLineEdit;
    QPushButton* loginButton;
    QPushButton* cancelButton;
    QString hashPassword(const QString& password);
    void on_loginButton_clicked();
    bool validateUser(const QString& username, const QString& password);
    void saveCredentials(const QString& username, const QString& password);
    void checkAndCreateInitialUser();
    QString encryptPassword(const QString& password);// 加密函数

    bool loadCredentials(QString& username, QString& password);
    QString decryptPassword(const QString& encryptedPassword);
};

#endif // LOGINDIALOG_H
