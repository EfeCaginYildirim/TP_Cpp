/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_ITALIANRESTAURANT_H
#define FACTORY_ENUM_ITALIANRESTAURANT_H
#include "Restaurant.h"
#include "it/FoccaciaBefana.h"
#include "it/MacedoniaLimoncello.h"
#include <memory>

class ItalianRestaurant : public Restaurant{
public:
    inline std::unique_ptr<Cake> provideCake() const override {
        return std::make_unique<FoccaciaBefana>();
    }
    inline std::unique_ptr<Verrine> provideVerrine() const override {
        return std::make_unique<MacedoniaLimoncello>();
    }
};


#endif //FACTORY_ENUM_ITALIANRESTAURANT_H
