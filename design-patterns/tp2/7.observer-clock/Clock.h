//
// Created by mpressig on 10/09/24.
//

#ifndef CLOCK_H
#define CLOCK_H

#include <vector>
#include <ctime>
#include <iostream>
#include "ClockObserver.h"
#include "Observable.h"

class Clock : public Observable {
  public:
    Clock(unsigned int delay = 3):_delay(delay) {}
    ~Clock() {}

    void execute(){doInBackGround();};
  unsigned int getDelay() const {return _delay;}
  void setDelay(unsigned int delay) {_delay = delay;}
  void addObserver(ClockObserver *observer) override {
    _observers.push_back(observer);
  }
  void notifyObserver() const override;
private :
  std::vector<ClockObserver*> _observers;
  time_t _currentTime;
  void doInBackGround();
  unsigned int _delay;

};//class Clock


#endif //CLOCK_H
