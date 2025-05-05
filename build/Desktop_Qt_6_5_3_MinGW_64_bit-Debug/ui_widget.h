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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QWidget *widget;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *opendirbtn;
    QPushButton *playlistorderbtn;
    QPushButton *prevsongbtn;
    QPushButton *pausebtn;
    QPushButton *nextsongbtn;
    QPushButton *volumebtn;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(441, 537);
        Widget->setMinimumSize(QSize(50, 50));
        Widget->setStyleSheet(QString::fromUtf8("*{\n"
"border:none;\n"
"}"));
        widget = new QWidget(Widget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(0, 410, 438, 102));
        horizontalLayout_2 = new QHBoxLayout(widget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        opendirbtn = new QPushButton(widget);
        opendirbtn->setObjectName("opendirbtn");
        opendirbtn->setMinimumSize(QSize(50, 50));
        opendirbtn->setMaximumSize(QSize(32, 32));
        opendirbtn->setStyleSheet(QString::fromUtf8("background-image: url(:/assets/2sucai/openDir.jpg);"));

        horizontalLayout_2->addWidget(opendirbtn);

        playlistorderbtn = new QPushButton(widget);
        playlistorderbtn->setObjectName("playlistorderbtn");
        playlistorderbtn->setMinimumSize(QSize(50, 50));
        playlistorderbtn->setMaximumSize(QSize(32, 32));
        playlistorderbtn->setStyleSheet(QString::fromUtf8("background-image: url(:/assets/2sucai/playlist-order.jpg);"));

        horizontalLayout_2->addWidget(playlistorderbtn);

        prevsongbtn = new QPushButton(widget);
        prevsongbtn->setObjectName("prevsongbtn");
        prevsongbtn->setMinimumSize(QSize(50, 50));
        prevsongbtn->setMaximumSize(QSize(32, 32));

        horizontalLayout_2->addWidget(prevsongbtn);

        pausebtn = new QPushButton(widget);
        pausebtn->setObjectName("pausebtn");
        pausebtn->setMinimumSize(QSize(50, 50));
        pausebtn->setMaximumSize(QSize(32, 32));

        horizontalLayout_2->addWidget(pausebtn);

        nextsongbtn = new QPushButton(widget);
        nextsongbtn->setObjectName("nextsongbtn");
        nextsongbtn->setMinimumSize(QSize(50, 50));
        nextsongbtn->setMaximumSize(QSize(32, 32));

        horizontalLayout_2->addWidget(nextsongbtn);

        volumebtn = new QPushButton(widget);
        volumebtn->setObjectName("volumebtn");
        volumebtn->setMinimumSize(QSize(50, 50));
        volumebtn->setMaximumSize(QSize(32, 32));

        horizontalLayout_2->addWidget(volumebtn);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        opendirbtn->setText(QString());
        playlistorderbtn->setText(QString());
        prevsongbtn->setText(QString());
        pausebtn->setText(QString());
        nextsongbtn->setText(QString());
        volumebtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
