/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_MOUSSECHOCOLAT_H
#define FACTORY_ENUM_MOUSSECHOCOLAT_H
#include "../Verrine.h"
#include <string>
class MousseChocolat : public Verrine {
public:
    MousseChocolat() : Verrine(true) {}
    inline std::string getName() const override {
        return "Mousse au Chocolat";
    }
    inline bool withFruit() const override {
        return false;
    }
};


#endif //FACTORY_ENUM_MOUSSECHOCOLAT_H
