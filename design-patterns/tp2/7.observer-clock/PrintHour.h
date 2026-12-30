//
// Created by mpressig on 10/09/24.
//

#ifndef PRINTHOUR_H
#define PRINTHOUR_H

#include "Clock.h"
#include "ClockObserver.h"
#include <iostream>
#include <string>
class PrintHour : public ClockObserver  {
    public:
    PrintHour():_c(),_hour(){ _c.addObserver(this); }     // kendini abone et

    void update(const std::string &hour) override {
        _hour = hour;       // yeni saati sakla
        printHour();        // ekrana yaz
    }
    void printHour()const{std::cout<<" Hour is : "<<_hour<<std::endl;};
    void execute(){std::cout<<"The local time will be printed every "<<_c.getDelay()<<" seconds"<<std::endl;_c.execute();};
private :
    Clock _c;
    std::string _hour;
};// class PrintHour
#endif //PRINTHOUR_H
