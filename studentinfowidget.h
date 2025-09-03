#ifndef STUDENTINFOWIDGET_H
#define STUDENTINFOWIDGET_H
#include <QWidget>
#include <QSqlQuery>
#include <QSqlError>
#include <QSqlRecord>
#include <QTableWidgetItem>
#include <QPixmap>
#include <QByteArray>
#include <QDebug>
#include <QDialog>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QGroupBox>
#include <QPushButton>
#include <QFormLayout>
#include <QLineEdit>
#include <QComboBox>
#include <QDateEdit>
#include <QLabel>
#include <QFileDialog>
#include <QStandardPaths>
#include <QBuffer>
#include <QIODevice>
#include <QMessageBox>
#include "tableDelegates.h"

namespace Ui {
class StudentInfoWidget;
}

class QGroupBox;
class QTableWidgetItem;
class StudentInfoWidget : public QWidget
{
    Q_OBJECT

public:
    explicit StudentInfoWidget(QWidget *parent = nullptr);
    ~StudentInfoWidget();

private slots:
    void on_btnAdd_clicked();

    void on_btnDeleteItem_clicked();

    void on_btnDeleteLine_clicked();

    void handleItemChanged(QTableWidgetItem* item);

private:
    QByteArray photoData;

    void browseDatabasePath();
    QGroupBox *createFormGroup();
    QGroupBox *createPhotoGroup();
    void handleDialogAccepted(QGroupBox *formGroup,QGroupBox *photoGroup);
    Ui::StudentInfoWidget *ui;
    void refreshTable();

};

#endif // STUDENTINFOWIDGET_H
