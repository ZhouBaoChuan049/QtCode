#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &Widget::onPushButtonClicked);
    // button = new QPushButton(this);
    // QString ButtonName = "Man!";
    // button->setText(ButtonName);
    // button->setFixedSize(100,20);
    // connect(button,&QPushButton::clicked,this,&Widget::ButtonHandle);
    connect(this,&Widget::MySignal,this,&Widget::HandleMySignal);
}
// void Widget::ButtonHandle(){
//     if(button->text() == "Man!"){
//         button->setText("What can I say!");
//         this->setWindowTitle(QString("牢大"));
//     }
//     else if(button->text() == "What can I say!")
//         button->setText("Mamba out");
//     else if(button->text() == "Mamba out")
//         this->close();
// }
Widget::~Widget()
{
    delete ui;
}
void Widget::HandleMySignal(){
    this->setWindowTitle("Windows");
}
void Widget::onPushButtonClicked()
{
    emit MySignal();
}

