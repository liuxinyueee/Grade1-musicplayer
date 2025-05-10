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

enum PLAYMODE
{
    ORDER_MODE,
    RANDOM_MODE,
    CIRCLE_MODE,
    LIST_MODE
};

enum PICMODE
{
    CAKE_MODE,
    MAYDAY_MODE
};

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

public slots:
    /*处理播放暂停*/
    void handlePlaySlot();

    /*处理播放模式*/
    void handleModeSlot();

    /*处理下一首*/
    void handleNextSlot();

    /*处理上一首*/
    void handlePrevSlot();

    /*处理音乐列表的槽*/
    void handleMusicSlot();

    /*切换图片*/
    void handlePictureSlot();


private:
    /*设置背景*/
    void setBackGround(const QString&filename);

    /*设置按钮的样式*/
    void setButtonStyle(QPushButton * button,const QString &filename);
    /*初始化按钮*/
    void initButtons();

    /*加载指定文件夹*/
    void loadAppointMusicDir(QString & filepath);

    /*播放音乐*/
    void startPlayMusic();

    /*显示动画*/
    void showAnimation(QWidget * window);

    /*隐藏动画*/
    void hideAnimation(QWidget * window);
private:
    Ui::Widget *ui;

    /*音乐播放器*/
    QMediaPlayer * m_player;
    QAudioOutput * m_audioOutput;

    /*当前播放模式*/
    PLAYMODE m_mode;

    /*音乐文件夹路径（绝对路径）*/
    QString m_musicDir;

    /*列表存在的状态*/
    bool m_isShowFlag;

    /*显示漂亮图片*/
    PICMODE m_picmode;


};
#endif // WIDGET_H
