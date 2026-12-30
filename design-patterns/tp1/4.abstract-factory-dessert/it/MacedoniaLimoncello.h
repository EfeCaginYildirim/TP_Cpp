/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_MACEDONIALIMONCELLO_H
#define FACTORY_ENUM_MACEDONIALIMONCELLO_H
#include "../Verrine.h"
#include <string>

class MacedoniaLimoncello : public Verrine {
public:
    MacedoniaLimoncello() : Verrine(false) {}
    inline std::string getName() const override {
        return "Macedonia al Limoncello";
    }
    inline bool withFruit() const override {
        return true;
    }
};


#endif //FACTORY_ENUM_MACEDONIALIMONCELLO_H
