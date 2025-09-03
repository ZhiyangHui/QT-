#ifndef HONORWALLWIDGET_H
#define HONORWALLWIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QScrollArea>
#include <QGridLayout>
#include <QLabel>           // QLabel（ClickableLabel 继承自 QLabel）
#include <QPixmap>          // QPixmap，用来加载图片
#include <QByteArray>       // QByteArray，存储二进制数据
#include <QSqlQuery>        // QSqlQuery，数据库查询
#include <QSqlError>        // QSqlError，错误调试
#include <QDebug>           // qDebug / qWarning 调试输出
#include <QVariant>         // QVariant，处理属性 setProperty/getProperty
#include <QLayoutItem>      // QLayoutItem，用于 clear layout

#include <QFileDialog>      // QFileDialog::getOpenFileName 打开文件对话框
#include <QMessageBox>      // QMessageBox::warning 提示对话框
#include <QBuffer>          // QBuffer 把 QPixmap 写入 QByteArray
#include <QIODevice>        // QIODevice::WriteOnly
#include <QDate>            // QDate::currentDate 获取日期



constexpr int imgH=500;
constexpr int imgW=300;

namespace Ui {
class HonorWallWidget;
}

class ClickableLabel : public QLabel {
    Q_OBJECT
public:
    explicit ClickableLabel(QWidget* parent = nullptr) : QLabel(parent) {}
signals:
    void clicked();
protected:
    void mousePressEvent(QMouseEvent* event) override {
        emit clicked();
        QLabel::mousePressEvent(event);
    }
};


class HonorWallWidget : public QWidget
{
    Q_OBJECT

public:
    explicit HonorWallWidget(QWidget *parent = nullptr);
    ~HonorWallWidget();

private:
    void setupUI();
    void loadImagesFromDatabase();
    void addImage();
    void addImageToWall(const QString& imagePath);
    void addImageToUI(const QPixmap& pixmap);
    void onImageClicked();
    void deleteImage();
    void reorderImages();
    void modifyImage();
    ClickableLabel* selectedLabel = nullptr;
    QPushButton* addButton;
    QPushButton *modifyButton;
    QPushButton *deleteButton;
    QScrollArea *scrollArea;
    QWidget *contentWidget;
    QGridLayout *gridLayout;
    Ui::HonorWallWidget *ui;
};

#endif // HONORWALLWIDGET_H
