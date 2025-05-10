#include "widget.h"
#include "ui_widget.h"
#include<QIcon>

/*照片的头文件*/
#include<QPixmap>
#include<QPalette>

/*文件信息*/
#include<QDir>
#include<QFile>
#include<QFileInfo>

/*对话框*/
#include<QMessageBox>

/*时间函数*/
#include<time.h>

/*打印调试*/
#include<QDebug>

/*动画*/
#include <QPropertyAnimation>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , m_mode(ORDER_MODE)
    ,m_isShowFlag(false)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    /*设置标题*/
    setWindowTitle("梦境储存地");

    /*音乐播放器*/
    m_player = new QMediaPlayer(this);
    m_audioOutput = new QAudioOutput(this);
    m_player->setAudioOutput(m_audioOutput);
    m_audioOutput->setVolume(50);


    /*固定窗口大小*/
    setFixedSize(450,600);

    /*设置背景*/
    setBackGround(":/assets/2sucai/background.jpg");

    /*初始化按钮*/
    initButtons();

    /*加载音乐*/
    QString musicPath = "F:\\qt\\musicplayer\\assets\\music\\falling in love.mp3";
    m_player->setSource(QUrl::fromLocalFile(musicPath));

    /*加载音乐文件夹*/
    m_musicDir = "F:\\qt\\musicplayer\\assets\\music";
    loadAppointMusicDir(m_musicDir);

    /*随机数种子*/
    srand(time(NULL));




}
/*设置背景*/
void Widget::setBackGround(const QString& filename)
{
    /*创建照片*/
    QPixmap pixmap(filename);
    /*获取当前窗口的大小*/
    QSize windowSize= this ->size();
    /*将照片缩放到当前窗口的大小*/
    QPixmap scalePixmap = pixmap.scaled(windowSize,Qt::IgnoreAspectRatio,Qt::SmoothTransformation);
    /*创建QPalette对象并设置背景照片-调色板*/
    QPalette palette = this->palette();
    palette.setBrush(QPalette::Window,QBrush(scalePixmap));
    /* 将调色板应用到窗口上*/
    this->setPalette(palette);

}

/*设置按钮的样式*/
void Widget::setButtonStyle(QPushButton * button,const QString &filename)
{
    /*设置按钮大小*/
    button->setFixedSize(50,50);

    /*按钮设置图标*/
    button->setIcon(QIcon(filename));

    /*设置图标大小*/
    button->setIconSize(QSize(ui->playlistorderbtn->width(),ui->playlistorderbtn->height()));

    /*设置按钮背景为透明色*/
    button->setStyleSheet("background-color:transparent");
}
/*初始化按钮*/
void Widget::initButtons()
{
    setButtonStyle(ui->playlistorderbtn,":/assets/2sucai/playlist-order.png");
    setButtonStyle(ui->nextsongbtn,":/assets/2sucai/nextsong.png");
    setButtonStyle(ui->opendirbtn,":/assets/2sucai/openDir.png");
    setButtonStyle(ui->playingbtn,":/assets/2sucai/playing.png");
    setButtonStyle(ui->prevsongbtn,":/assets/2sucai/prevsong.png");
    setButtonStyle(ui->prettybtn,":/assets/2sucai/cake.png");



    ui->musiclist->setStyleSheet("QListWidget{"
                                 "border: none;"
                                 "border-radius:20px;"
                                 "background-color:rgba(255,255,255,0.7);}");
    ui->musiclist->hide();
    /*信号和槽*/
    connect(ui->playingbtn,&QPushButton::clicked,this,&Widget::handlePlaySlot);
    connect(ui->playlistorderbtn,&QPushButton::clicked,this,&Widget::handleModeSlot);
    connect(ui->nextsongbtn,&QPushButton::clicked,this,&Widget::handleNextSlot);
    connect(ui->prevsongbtn,&QPushButton::clicked,this,&Widget::handlePrevSlot);
    connect(ui->opendirbtn,&QPushButton::clicked,this,&Widget::handleMusicSlot);
    connect(ui->prettybtn,&QPushButton::clicked,this,&Widget::handlePictureSlot);



}

/*显示动画*/
void Widget::showAnimation(QWidget * window)
{
    QPropertyAnimation animation(window,"pos");
    /*动画持续时间*/
    animation.setDuration(250);
    /*起始坐标*/
    animation.setStartValue(QPoint(37, -window->height()));
    /*结束坐标*/
    animation.setEndValue(QPoint(37, 0));
    animation.start();

    QEventLoop loop;
    connect(&animation,&QPropertyAnimation::finished,&loop,&QEventLoop::quit);
    loop.exec();

}

/*隐藏动画*/
void Widget::hideAnimation(QWidget * window)
{
    QPropertyAnimation animation(window,"pos");
    /*动画持续时间*/
    animation.setDuration(250);
    /*起始坐标*/
    animation.setStartValue(QPoint(37, 0));
    /*结束坐标*/
    animation.setEndValue(QPoint(37, -window->height()));
    animation.start();

    QEventLoop loop;
    connect(&animation,&QPropertyAnimation::finished,&loop,&QEventLoop::quit);
    loop.exec();

}

/*处理音乐列表的槽*/
void Widget::handleMusicSlot()
{
    if (m_isShowFlag == false)
    {
        ui->musiclist->show();
        /*动画方式出现：渐入效果*/
        showAnimation(ui->musiclist);
        m_isShowFlag = true;
    }
    else
    {
        /*动画方式隐藏：渐出效果*/
        hideAnimation(ui->musiclist);
        ui->musiclist->hide();
        m_isShowFlag = false;
    }

}

/*播放音乐*/
void Widget::startPlayMusic()
{
    QString musicName = ui->musiclist->currentItem()->text();
    /*音乐的绝对路径*/
    QString musicAbsPath = m_musicDir +"\\"+ musicName + ".mp3" ;
    /*加载音乐*/
    m_player->setSource(QUrl::fromLocalFile(musicAbsPath));
    /*处理播放音乐*/
    handlePlaySlot();
}

/*处理上一首*/
void Widget::handlePrevSlot()
{
    /*当前播放的行*/
    int currentRow = ui->musiclist->currentRow();
    int prevRow = 0;
    if (m_mode == ORDER_MODE)
    {
        prevRow = currentRow - 1;
        if (prevRow < 0)
        {
            prevRow = ui->musiclist->count()-1;
        }
    }
    else if (m_mode == RANDOM_MODE)
    {
        int cnt =0;
        do
        {
        prevRow = rand() % ui->musiclist->count();
        }while ((currentRow == prevRow) && (cnt <= 3));
    }
    else if (m_mode == CIRCLE_MODE)
    {
        prevRow = currentRow;
    }
    /*设置音乐歌曲列表高亮*/
    ui->musiclist->setCurrentRow(prevRow);

    /*播放音乐*/
    startPlayMusic();
}

/*处理下一首*/
void Widget::handleNextSlot()
{
    /*当前播放的行*/
    int currentRow = ui->musiclist->currentRow();



    int nextRow = 0;
    if (m_mode == ORDER_MODE)
    {
        nextRow = (currentRow + 1) % ui->musiclist->count();
    }
    else if (m_mode == RANDOM_MODE)
    {
        int cnt = 0;
        do
        {
        nextRow = rand()%ui->musiclist->count();
        }while((currentRow == nextRow) && (cnt <= 3));

    }
    else if (m_mode == CIRCLE_MODE)
    {
        nextRow = currentRow;
    }
    ui->musiclist->setCurrentRow(nextRow);

    /*播放音乐*/
    startPlayMusic();
}

/*处理播放模式*/
void Widget::handleModeSlot()
{
    if(m_mode == ORDER_MODE)
    {
        m_mode = RANDOM_MODE;
        ui->playlistorderbtn->setIcon(QIcon(":/assets/2sucai/playlist-random.png"));
    }
    else if (m_mode == RANDOM_MODE)
    {
        m_mode = CIRCLE_MODE;
        ui->playlistorderbtn->setIcon(QIcon(":/assets/2sucai/playlist-repeatonce.png"));
    }
    else if (m_mode == CIRCLE_MODE)
    {
        m_mode =LIST_MODE;
        ui->playlistorderbtn->setIcon(QIcon(":/assets/2sucai/playlist-repeat.png"));
    }
    else if (m_mode == LIST_MODE)
    {
        m_mode = ORDER_MODE;
        ui->playlistorderbtn->setIcon(QIcon(":/assets/2sucai/playlist-order.png"));
    }

}

/*处理播放暂停*/
void Widget::handlePlaySlot()
{
    if (m_player->playbackState() == QMediaPlayer::PlayingState)
    {
        m_player->pause();
        ui->playingbtn->setIcon(QIcon(":/assets/2sucai/playing.png"));
    }
    else
    {
        m_player->play();
        ui->playingbtn->setIcon(QIcon(":/assets/2sucai/pause.png"));
    }
}
/*加载指定文件夹*/
void Widget::loadAppointMusicDir(QString & filepath)
{
    QDir dir(filepath);
    if (dir.exists() == false)
    {
        QMessageBox::warning(this, "文件夹","文件夹打开失败 ");
        return;
    }
    /*程序执行到这个地方就说明文件夹存在*/
    QFileInfoList fileList = dir.entryInfoList((QDir::Files));
    for(auto element : fileList)
    {
        if (element.suffix()=="mp3"||"MP3")
        {
            /*添加到音乐列表*/
            ui->musiclist->addItem(element.baseName());
        }
    }
    /*默认第一行高亮*/
    ui->musiclist->setCurrentRow(0);
}

/*切换图片*/
void Widget::handlePictureSlot()
{
    if (m_picmode == CAKE_MODE)
    {
        m_picmode = MAYDAY_MODE;
        ui->prettybtn->setIcon(QIcon(":/assets/2sucai/MAYDAY Plus.png"));
    }
    else
    {
        m_picmode = CAKE_MODE;
        ui->prettybtn->setIcon(QIcon(":/assets/2sucai/cake.png"));
    }
}


Widget::~Widget()
{
    delete ui;
}
