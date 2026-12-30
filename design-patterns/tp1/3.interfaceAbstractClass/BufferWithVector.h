//
// Created by mpressig on 20/09/24.
//

#ifndef BUFFERWITHVECTOR_H
#define BUFFERWITHVECTOR_H


#include "BufferWithSTL.h"
#include <vector>

template<typename T> class BufferWithVector : public BufferWithSTL<T,std::vector<T>> {

    public :
        BufferWithVector():BufferWithSTL<T,std::vector<T>>(){}

        void push_front(const T& element) override {BufferWithSTL<T,std::vector<T>>::c_.push_back(element);}
        T pop_back() override {T element = BufferWithSTL<T,std::vector<T>>::c_.back(); BufferWithSTL<T,std::vector<T>>::c_.pop_back();return element;};
};



#endif //BUFFERWITHVECTOR_H
