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
    void onEnableButtonClicked();

    void onPushButton_leftClicked();

    void onPushButton_riightClicked();

    void onPushButton_upClicked();

    void onPushButton_downClicked();

    void onPushButton_SetlconClicked();

    void onPushButton_SetFontClicked();

    void onPushButton_OpacityAddClicked();

    void onPushButton_OpacitySubClicked();

    void onPushButton_ToolTipsClicked();

private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
