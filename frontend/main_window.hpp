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
#include <QCloseEvent>
#include <QMessageBox>

using namespace std;


class main_window::public QMainWindow{
    Q_OBJECT

    private:
        QVBoxLayout *left_menu_bar;
        QWidget *middle_container;
        QStackedWidget *menu_pages;
        QScrollBar *scroll_bar;
        QSplashscreen loading_screen;resize(1200, 800);
        QMessageBox closing_screen;


        Config config;




    public:
        explicit main_window(const Config& config, QWidget *parent = nullptr);

        void close_event(QCloseEvent *event) override;


    private slots:



}










#endif
