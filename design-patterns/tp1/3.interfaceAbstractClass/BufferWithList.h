//
// Created by mpressig on 20/09/24.
//

#ifndef BUFFERWITHLIST_H
#define BUFFERWITHLIST_H



#include "BufferWithSTL.h"
#include <list>

template<typename T> class BufferWithList : public BufferWithSTL<T,std::list<T>> {

    public :
        BufferWithList():BufferWithSTL<T,std::list<T>>(){}

        void push_front(const T& element) override {BufferWithSTL<T,std::list<T>>::c_.push_back(element);}
        T pop_back() override {T element = BufferWithSTL<T,std::list<T>>::c_.back(); BufferWithSTL<T,std::list<T>>::c_.pop_back();return element;};
};



#endif //BUFFERWITHLIST_H
