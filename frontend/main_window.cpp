#include "main_window.h"

main_window::main_window() : QMainWindow(){
    setWindowTitle("Linux Atlas");


    container = new QWidget(this);
    setCentralWidget(container);
}
