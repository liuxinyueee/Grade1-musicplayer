#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QString>
#include <QPushButton>
#include<QtMultimedia/QMediaPlayer>
#include<QtMultimedia/QAudioOutput>
#include<QFileDialog>


QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

public slots:
    /*处理播放暂停*/
    void handlePlaySlot();

private:
    /*设置背景*/
    void setBackGround(const QString&filename);

    /*设置按钮的样式*/
    void setButtonStyle(QPushButton * button,const QString &filename);
    /*初始化按钮*/
    void initButtons();

    /*加载指定文件夹*/
    void loadAppointMusicDir(QString & filepath);
private:
    Ui::Widget *ui;

    /*音乐播放器*/
    QMediaPlayer * m_player;
    QAudioOutput * m_audioOutput;
};
#endif // WIDGET_H
