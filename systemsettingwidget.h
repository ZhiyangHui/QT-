#ifndef SYSTEMSETTINGWIDGET_H
#define SYSTEMSETTINGWIDGET_H

#include <QWidget>
#include <QLineEdit>    // QLineEdit 输入框
#include <QPushButton>  // QPushButton 按钮
#include <QCheckBox>    // QCheckBox 复选框
#include <QTextEdit>    // QTextEdit 多行文本框
#include <QGridLayout>  // QGridLayout 网格布局
#include <QLabel>       // QLabel 标签（在布局里用到了）
#include <QFileDialog>
#include "settings.h"

#include <QMessageBox>          // QMessageBox::warning / critical
#include <QString>              // QString
#include <QSqlQuery>            // QSqlQuery 数据库查询
#include <QSqlError>            // QSqlError 数据库错误
#include <QVariant>             // query.value() 返回 QVariant
#include <QCryptographicHash>   // QCryptographicHash::hash
#include <QDebug>               // qDebug() 调试输出（如果需要）


namespace Ui {
class SystemSettingWidget;
}

class SystemSettingWidget : public QWidget
{
    Q_OBJECT

public:
    explicit SystemSettingWidget(QWidget *parent = nullptr);
    ~SystemSettingWidget();

private:
    Ui::SystemSettingWidget *ui;
    void createUI();
    void browseDatabasePath();
    void loadSettings();
    void saveSettings();
    bool validatePasswordChange();
    void updatePassword();
    QLineEdit* dbPathEdit;
    QPushButton* browseBtn;
    QLineEdit* oldPwdEdit;
    QLineEdit* newPwdEdit;
    QLineEdit* confirmPwdEdit;
    QCheckBox* cacheCheckBox;
    QPushButton* saveBtn;
    QTextEdit* versionInfoEdit;
    QGridLayout* mainLayout;
};

#endif // SYSTEMSETTINGWIDGET_H
