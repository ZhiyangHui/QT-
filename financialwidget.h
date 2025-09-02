#ifndef FINANCIALWIDGET_H
#define FINANCIALWIDGET_H

#include <QWidget>

#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>       // ✅ 表单布局
#include <QLabel>

#include <QTableWidget>
#include <QTableWidgetItem>
#include <QComboBox>
#include <QPushButton>
#include <QDateEdit>
#include <QLineEdit>         // ✅ 输入框
#include <QDialog>           // ✅ 对话框
#include <QDialogButtonBox>  // ✅ 确定/取消按钮框
#include <QHeaderView>       // ✅ 表头对齐

#include <QSqlQuery>
#include <QSqlError>

#include <QtCharts/QChartView>
#include <QtCharts/QChart>
#include <QtCharts/QPieSeries>
#include <QtCharts/QLineSeries>
#include <QtCharts/QValueAxis>

#include <QDebug>            // ✅ 打印调试信息
#include<QDateTimeAxis>
#include <QMessageBox>


namespace Ui {
class FinancialWidget;
}

class FinancialWidget : public QWidget
{
    Q_OBJECT

public:
    explicit FinancialWidget(QWidget *parent = nullptr);
    ~FinancialWidget();

private:
    void setupUI();
    void loadFinancialRecords();
    void populateStudentComboBox();
    void addRecord();
    void updatePieChart();
    void updateChart();
    void editRecord();
    void deleteRecord();
    QChartView* pieChartView;
    QTableWidget* tableWidget;
    QComboBox* studentComboBox;
    QPushButton* addButton;
    QPushButton* deleteButton;
    QPushButton* editButton;
    QChartView* chartView;
    QDateEdit* startDateEdit;
    QDateEdit* endDateEdit;

    Ui::FinancialWidget *ui;
};

#endif // FINANCIALWIDGET_H
