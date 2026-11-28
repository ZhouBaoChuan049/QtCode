#include "widget.h"
#include "ui_widget.h"
#include <QDebug>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    button = new QPushButton(this);
    button->setText(QString("这是一个按钮!"));
    button->setFixedSize(100,200);
    button->move(100,200);
    connect(button,&QPushButton::clicked,this,[=](){
        emit Widget::Signals(QString("信号发送消息成功!"));
    });
    connect(this,&Widget::Signals,this,&Widget::OnMySignalHandle);
}

Widget::~Widget()
{
    delete ui;
}
void Widget::OnMySignalHandle(const QString& text){
    qDebug()<<"处理消息[:"<<text<<"]"<<"\n";
}
