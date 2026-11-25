#include <iostream>
#include <QApplication>
#include "frontend/main_window.h"

using namespace std;


int main(int argc, char *argv[]){
    QApplication app(argc, argv);

    Config config;

    if(argc > 1){
        config.auto_start = true;
    }


    main_window window(config);


    main_window.show();




    return app.exec();
}
