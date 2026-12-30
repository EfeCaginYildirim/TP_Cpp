/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_CAKE_H
#define FACTORY_ENUM_CAKE_H
#include "Dessert.h"

class Cake : public Dessert {
protected:
    unsigned int _cookTime;
public:
    Cake(unsigned int cookTime) : _cookTime(cookTime) {}
    inline unsigned int getCookTime() const {
        return _cookTime;
    }

};


#endif //FACTORY_ENUM_CAKE_H
