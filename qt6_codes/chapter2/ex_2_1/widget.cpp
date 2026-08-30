#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    pxm = QPixmap("d:/myPic/bchg.jpg");
    pxm.setDevicePixelRatio(5);
    ui->lblPic->setPixmap(pxm);
}

Widget::~Widget()
{
    delete ui;
}


void Widget::on_btn1_clicked()
{
   int ratio = pxm.devicePixelRatio();
   pxm.setDevicePixelRatio(++ratio);
   ui->lblPic->setPixmap(pxm);
}


void Widget::on_btn2_clicked()
{
    int ratio = pxm.devicePixelRatio();
    pxm.setDevicePixelRatio(--ratio);
    ui->lblPic->setPixmap(pxm);
}

