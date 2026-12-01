#include "widget.h"
#include "ui_widget.h"
#include <QResizeEvent>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    ui->label->setTextFormat(Qt::RichText);
    ui->label->setText("<font color=\"red\"><b>这是一段富文本!<b></font>");
    ui->label_2->setTextFormat(Qt::MarkdownText);
    ui->label_2->setText("## 这是一段Markdown文本");
    ui->label_3->setTextFormat(Qt::PlainText);
    ui->label_3->setText("## 这是一段纯文本!");
    ui->ImageLabel->setGeometry(0,0,600,800);
    QPixmap qpixmap(":/image/Picture.jpg");
    ui->ImageLabel->setPixmap(qpixmap);
    ui->ImageLabel->setScaledContents(true);
}
void Widget::resizeEvent(QResizeEvent* event){
    ui->ImageLabel->setGeometry(0, 0, event->size().width(), event->size().height());
    qDebug()<<event->size()<<"\n";
}
Widget::~Widget()
{
    delete ui;
}

