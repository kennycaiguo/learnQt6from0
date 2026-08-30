#include "widget.h"
#include "./ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    QPixmap pix(":/cutegirl4.jpg");
    pix.setDevicePixelRatio(2);
    ui->lblPic->setPixmap(pix);
}

Widget::~Widget()
{
    delete ui;
}

