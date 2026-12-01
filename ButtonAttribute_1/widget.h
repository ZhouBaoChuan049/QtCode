#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Widget(QWidget *parent = nullptr);
    ~Widget() override;

private slots:
    void onMrHongClicked();
    void onMrWangClicked();
    void onMrMingClicked();
    void onMrLiClicked();
private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
