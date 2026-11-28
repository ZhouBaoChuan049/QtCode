#ifndef WIDGET_H
#define WIDGET_H
#include <QPushButton>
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
    // void ButtonHandle();
signals:
    void MySignal();
private slots:
    void onPushButtonClicked();
    void HandleMySignal();
private:
    Ui::Widget *ui;
    // QPushButton* button;
};
#endif // WIDGET_H
