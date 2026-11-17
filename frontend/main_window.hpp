#ifndef MAIN_WINDOW_H
#define MAIN_WINDOW_H

#include <QMainWindow>
#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>
#include <QMenuBar>
#include <QToolBars>
#include <QStackedWidget>
#include <QScrollBar>
#include <QSplashscreen>

using namespace std;


class main_window::public QMainWindow{
    Q_OBJECT

    private:
        QVBoxLayout *left_menu_bar;
        QWidget *middle_container;
        QStackedWidget *menu_pages;
        QScrollBar *scroll_bar;
        QSplashscreen loading_screen;



    public:



}










#endif
