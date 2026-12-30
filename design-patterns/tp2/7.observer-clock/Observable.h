//
// Created by mpressig on 10/09/24.
//

#ifndef OBSERVABLE_H
#define OBSERVABLE_H


class ClockObserver;

class Observable {
public:
  virtual ~Observable() = default;
  /*!Add an observer*/
  virtual void addObserver(ClockObserver* observer)=0;
  /*!Notify the observer that the observable object changed*/
  virtual void notifyObserver() const=0;

};//Class Observable


#endif //OBSERVABLE_H
