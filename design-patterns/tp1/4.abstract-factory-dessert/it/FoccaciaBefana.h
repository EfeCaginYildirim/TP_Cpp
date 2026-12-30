/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_FOCCACIABEFANA_H
#define FACTORY_ENUM_FOCCACIABEFANA_H
#include "../Cake.h"
#include <string>

class FoccaciaBefana : public Cake {
public:
    FoccaciaBefana() : Cake(20) {}
    inline std::string getName() const override {
        return "Focaccia della Befana";
    }
    inline bool withFruit() const override {
        return false;
    }
};

#endif //FACTORY_ENUM_FOCCACIABEFANA_H
