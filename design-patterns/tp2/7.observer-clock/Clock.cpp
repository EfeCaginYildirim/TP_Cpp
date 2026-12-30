//
// Created by mpressig on 10/09/24.
//

#include "Clock.h"

#include <unistd.h>
#include <exception>
#include <string>

using namespace std;

void Clock::doInBackGround() {
    bool run = true;
    while(run) {
        //update clock time
        _currentTime = time(nullptr);
        notifyObserver();
        try {
            sleep(_delay);
        }
        catch(exception & e) {
            cerr<<e.what()<<endl;
            run = false;
        }

    }
}
void Clock::notifyObserver() const {
    string hour = ctime(&_currentTime);      // saati yazıya çevir
    for (ClockObserver* o : _observers) {
        o->update(hour);                     // her aboneye haber ver
    }
}
