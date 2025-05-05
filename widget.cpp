#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    /*设置标题*/
    setWindowTitle("梦境储存地");

    /*初始化按钮*/
    initButtons();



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
