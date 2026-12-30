/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_FRENCHRESTAURANT_H
#define FACTORY_ENUM_FRENCHRESTAURANT_H
#include "Restaurant.h"
#include "fr/GaletteRois.h"
#include "fr/MousseChocolat.h"
#include <memory>

class FrenchRestaurant : public Restaurant{
public:
    inline std::unique_ptr<Cake> provideCake() const override {
        return std::make_unique<GaletteRois>();
    }
    inline std::unique_ptr<Verrine> provideVerrine() const override {
        return std::make_unique<MousseChocolat>();
    }
};


#endif //FACTORY_ENUM_FRENCHRESTAURANT_H
