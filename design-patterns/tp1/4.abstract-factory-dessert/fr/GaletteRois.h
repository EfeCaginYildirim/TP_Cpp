/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_GALETTEROIS_H
#define FACTORY_ENUM_GALETTEROIS_H
#include "../Cake.h"
#include <string>

class GaletteRois: public Cake {
public:
    GaletteRois() : Cake(30){}
    inline std::string getName() const override {
        return "Galette des rois";
    }
    inline bool withFruit() const override {
        return false;
    }
};


#endif //FACTORY_ENUM_GALETTEROIS_H
