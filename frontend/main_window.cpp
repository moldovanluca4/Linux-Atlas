#include "main_window.h"

main_window::main_window(const Config& config, QWidget *parent) : QMainWindow(parent), config(cfg){
    setWindowTitle("Linux Atlas");
    resize(1200, 800);


    middle_container = new QWidget(this);
    setCentralWidget(middle_container);




}



void main_window::close_event(QCloseEvent *event){

    if((QMessageBox::question(this, "Exit", "Do you wish to exit?", QMessageBox::Yes | QMessageBox::No) == QMessageBox::yes){
        event->accept();
    }else{
        event->ignore();
    }


}
