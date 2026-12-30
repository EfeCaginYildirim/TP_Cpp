//
// Created by mpressig on 20/09/24.
//

#ifndef BUFFERWITHSTL_H
#define BUFFERWITHSTL_H


#include "InterfaceBuffer.h"

template <typename T,class STLContainer> class BufferWithSTL : public InterfaceBuffer<T>{

public:
     BufferWithSTL():c_(){};
     virtual ~BufferWithSTL()=default;


     [[nodiscard]] virtual bool empty() const override {return c_.empty();}
     [[nodiscard]] virtual unsigned int size() const override {return c_.size();}

     void display() const override {for (auto element : c_) std::cout << element << " ";std::cout<<std::endl;}


     // to benefit algo from STL
     typedef T value_type;
     typedef typename STLContainer::iterator iterator;
     typedef typename STLContainer::const_iterator const_iterator;
     virtual iterator begin() {return c_.begin();}
     virtual iterator   end() {return c_.end();}
     virtual const_iterator begin() const {return c_.begin();}
     virtual const_iterator   end() const {return c_.end();}

     virtual const_iterator  cbegin() const {return c_.cbegin();}
     virtual const_iterator  cend() const {return c_.cend();}

protected:
     STLContainer c_;
};



#endif //BUFFERWITHSTL_H
