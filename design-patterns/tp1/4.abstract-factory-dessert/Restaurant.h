/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_RESTAURANT_H
#define FACTORY_ENUM_RESTAURANT_H
#include "Verrine.h"
#include "Cake.h"
#include <memory>

class Restaurant {
public:
    virtual ~Restaurant() = default;
    virtual std::unique_ptr<Cake> provideCake() const = 0;
    virtual std::unique_ptr<Verrine> provideVerrine() const = 0;
};


#endif //FACTORY_ENUM_RESTAURANT_H
