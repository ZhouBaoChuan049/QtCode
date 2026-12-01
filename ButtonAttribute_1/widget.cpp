#include "widget.h"
#include "ui_widget.h"
#include <QButtonGroup>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    connect(ui->MrLi, &QRadioButton::clicked, this, &Widget::onMrLiClicked);
    connect(ui->MrMing, &QRadioButton::clicked, this, &Widget::onMrMingClicked);
    connect(ui->MrWang, &QRadioButton::clicked, this, &Widget::onMrWangClicked);
    connect(ui->MrHong, &QRadioButton::clicked, this, &Widget::onMrHongClicked);
    ui->MrHong->setCheckable(false);


    QButtonGroup* GroupName = new QButtonGroup(this);
    QButtonGroup* GroupType = new QButtonGroup(this);
    GroupName->addButton(ui->MrLi  );
    GroupName->addButton(ui->MrMing);
    GroupName->addButton(ui->MrWang);
    GroupName->addButton(ui->MrHong);

    GroupType->addButton(ui->Json);
    GroupType->addButton(ui->String);
    GroupType->addButton(ui->Vector);
}
Widget::~Widget(){
    delete ui;
}
void Widget::onMrHongClicked(){
    ui->label->setText("你的名字是小红");
}
void Widget::onMrWangClicked(){
    ui->label->setText("你的名字是小王");
    ui->MrHong->setCheckable(true);
}
void Widget::onMrMingClicked(){
    ui->label->setText("你的名字是小明");
    ui->MrHong->setEnabled(false);
}
void Widget::onMrLiClicked(){
    ui->label->setText("你的名字是小李");
}

