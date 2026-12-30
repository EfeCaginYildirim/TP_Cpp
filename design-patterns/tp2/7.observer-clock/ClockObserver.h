//
// Created by mpressig on 10/09/24.
//

#ifndef CLOCKOBSERVER_H
#define CLOCKOBSERVER_H

#include <string>
class ClockObserver {

  public:
    virtual ~ClockObserver() = default;
    /*! update teh clock observer*/
    virtual void update(const std::string &hour) = 0;
};//class ClockObserver

#endif //CLOCKOBSERVER_H
