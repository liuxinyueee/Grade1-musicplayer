/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *opendirbtn;
    QPushButton *playlistorderbtn;
    QPushButton *prevsongbtn;
    QPushButton *playingbtn;
    QPushButton *nextsongbtn;
    QPushButton *prettybtn;
    QListWidget *musiclist;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(450, 600);
        Widget->setMinimumSize(QSize(50, 50));
        Widget->setStyleSheet(QString::fromUtf8("*{\n"
"border:none;\n"
"}"));
        layoutWidget = new QWidget(Widget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 500, 438, 101));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        opendirbtn = new QPushButton(layoutWidget);
        opendirbtn->setObjectName("opendirbtn");
        opendirbtn->setMinimumSize(QSize(50, 50));
        opendirbtn->setMaximumSize(QSize(32, 32));
        opendirbtn->setStyleSheet(QString::fromUtf8("background-image: url(:/assets/2sucai/openDir.jpg);"));

        horizontalLayout_2->addWidget(opendirbtn);

        playlistorderbtn = new QPushButton(layoutWidget);
        playlistorderbtn->setObjectName("playlistorderbtn");
        playlistorderbtn->setMinimumSize(QSize(50, 50));
        playlistorderbtn->setMaximumSize(QSize(32, 32));
        playlistorderbtn->setStyleSheet(QString::fromUtf8("background-image: url(:/assets/2sucai/playlist-order.jpg);"));

        horizontalLayout_2->addWidget(playlistorderbtn);

        prevsongbtn = new QPushButton(layoutWidget);
        prevsongbtn->setObjectName("prevsongbtn");
        prevsongbtn->setMinimumSize(QSize(50, 50));
        prevsongbtn->setMaximumSize(QSize(32, 32));

        horizontalLayout_2->addWidget(prevsongbtn);

        playingbtn = new QPushButton(layoutWidget);
        playingbtn->setObjectName("playingbtn");
        playingbtn->setMinimumSize(QSize(50, 50));
        playingbtn->setMaximumSize(QSize(32, 32));

        horizontalLayout_2->addWidget(playingbtn);

        nextsongbtn = new QPushButton(layoutWidget);
        nextsongbtn->setObjectName("nextsongbtn");
        nextsongbtn->setMinimumSize(QSize(50, 50));
        nextsongbtn->setMaximumSize(QSize(32, 32));

        horizontalLayout_2->addWidget(nextsongbtn);

        prettybtn = new QPushButton(layoutWidget);
        prettybtn->setObjectName("prettybtn");
        prettybtn->setMinimumSize(QSize(50, 50));
        prettybtn->setMaximumSize(QSize(32, 32));
        prettybtn->setStyleSheet(QString::fromUtf8("background-image: url(:/assets/2sucai/cake.png);"));

        horizontalLayout_2->addWidget(prettybtn);

        musiclist = new QListWidget(Widget);
        musiclist->setObjectName("musiclist");
        musiclist->setGeometry(QRect(40, 10, 371, 131));

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        opendirbtn->setText(QString());
        playlistorderbtn->setText(QString());
        prevsongbtn->setText(QString());
        playingbtn->setText(QString());
        nextsongbtn->setText(QString());
        prettybtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
