#include "widget.h"
#include "ui_widget.h"
#include<QIcon>
/*照片的头文件*/
#include<QPixmap>
#include<QPalette>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    /*设置标题*/
    setWindowTitle("梦境储存地");

    /*固定窗口大小*/
    setFixedSize(450,600);

    /*设置背景*/
    setBackGround(":/assets/2sucai/background.jpg");

    /*初始化按钮*/
    initButtons();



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
    setButtonStyle(ui->pausebtn,":/assets/2sucai/pause.png");
    setButtonStyle(ui->prevsongbtn,":/assets/2sucai/prevsong.png");
    setButtonStyle(ui->volumebtn,":/assets/2sucai/volume.png");
}

Widget::~Widget()
{
    delete ui;
}
