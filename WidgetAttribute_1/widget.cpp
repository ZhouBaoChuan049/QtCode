#include "widget.h"
#include "ui_widget.h"
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    connect(ui->pushButton_ToolTips, &QPushButton::clicked, this, &Widget::onPushButton_ToolTipsClicked);
    connect(ui->pushButton_OpacitySub, &QPushButton::clicked, this, &Widget::onPushButton_OpacitySubClicked);
    connect(ui->pushButton_OpacityAdd, &QPushButton::clicked, this, &Widget::onPushButton_OpacityAddClicked);
    connect(ui->pushButton_SetFont, &QPushButton::clicked, this, &Widget::onPushButton_SetFontClicked);
    connect(ui->pushButton_Setlcon, &QPushButton::clicked, this, &Widget::onPushButton_SetlconClicked);
    connect(ui->pushButton_down, &QPushButton::clicked, this, &Widget::onPushButton_downClicked);
    connect(ui->pushButton_up, &QPushButton::clicked, this, &Widget::onPushButton_upClicked);
    connect(ui->pushButton_riight, &QPushButton::clicked, this, &Widget::onPushButton_riightClicked);
    connect(ui->pushButton_left, &QPushButton::clicked, this, &Widget::onPushButton_leftClicked);
    connect(ui->EnableButton, &QPushButton::clicked, this, &Widget::onEnableButtonClicked);
}
Widget::~Widget()
{
    delete ui;
}
void Widget::onEnableButtonClicked()
{
    if(ui->pushButton->isEnabled() == true)
        ui->pushButton->setEnabled(false);
    else if(ui->pushButton->isEnabled() == false)
        ui->pushButton->setEnabled(true);
}
void Widget::onPushButton_leftClicked()
{
    auto Geometry = ui->pushButton->geometry();
    int x = Geometry.x() - 10;
    ui->pushButton->setGeometry(
        x,
        Geometry.y(),
        Geometry.width(),
        Geometry.height()
    );
}
void Widget::onPushButton_riightClicked()
{
    auto Geometry = ui->pushButton->geometry();
    int x = Geometry.x() + 10;
    ui->pushButton->setGeometry(
        x,
        Geometry.y(),
        Geometry.width(),
        Geometry.height()
    );
}
void Widget::onPushButton_upClicked()
{
    auto Geometry = ui->pushButton->geometry();
    int y = Geometry.y() - 10;
    ui->pushButton->setGeometry(
        Geometry.x(),
        y,
        Geometry.width(),
        Geometry.height()
    );
}
void Widget::onPushButton_downClicked()
{
    auto Geometry = ui->pushButton->geometry();
    int y = Geometry.y() + 10;
    ui->pushButton->setGeometry(
        Geometry.x(),
        y,
        Geometry.width(),
        Geometry.height()
    );
}
void Widget::onPushButton_SetlconClicked()
{
    this->setWindowIcon(QIcon(":/Test.jpg"));
    this->setWindowTitle("这是一个窗口");
}
void Widget::onPushButton_SetFontClicked()
{
    QFont font;
    font.setFamily("新宋体");
    font.setBold(true);
    font.setItalic(true);
    font.setFixedPitch(true);
    ui->label->setFont(font);
}
void Widget::onPushButton_OpacityAddClicked()
{
    float opa = this->windowOpacity();
    opa += 0.3;
    if(opa >= 1.0){
        return;
    }
    this->setWindowOpacity(opa);
}
void Widget::onPushButton_OpacitySubClicked()
{
    float opa = this->windowOpacity();
    opa -= 0.3;
    if(opa >= 1.0){
        return;
    }
    this->setWindowOpacity(opa);
}
void Widget::onPushButton_ToolTipsClicked()
{
    if(ui->pushButton->isEnabled() == true)
        ui->pushButton->setToolTip("这是一个可以使用的按钮!");
    else if(ui->pushButton->isEnabled() == false)
        ui->pushButton->setToolTip("这是一个不可以使用的按钮!");
}





















