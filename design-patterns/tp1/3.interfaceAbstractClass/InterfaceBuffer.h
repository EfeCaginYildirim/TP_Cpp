//
// Created by mpressig on 20/09/24.
//

#ifndef INTERFACEBUFFER_H
#define INTERFACEBUFFER_H



template <typename T> class InterfaceBuffer {

public :
    virtual ~InterfaceBuffer()=default;
    virtual bool empty() const =0;
    virtual unsigned int size() const =0;


    virtual void display() const = 0;

    virtual void push_front(const T& element)=0;
    virtual T pop_back()=0;

};



#endif //INTERFACEBUFFER_H
