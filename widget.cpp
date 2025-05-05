#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    /*设置标题*/
    setWindowTitle("梦境储存地");

    /*设置按钮大小*/
    ui->playlistorderbtn->setFixedSize(50,50);

    /*按钮设置图标*/
    ui->playlistorderbtn->setIcon(QIcon(":/assets/2sucai/playlist-order.png"));

    /*设置图标大小*/
    ui->playlistorderbtn->setIconSize(QSize(ui->playlistorderbtn->width(),ui->playlistorderbtn->height()));

    /*设置按钮背景为透明色*/
    ui->playlistorderbtn->setStyleSheet("background-color:transparent");
}

Widget::~Widget()
{
    delete ui;
}
