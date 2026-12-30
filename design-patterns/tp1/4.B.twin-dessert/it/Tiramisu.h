//
// Created by mpressig on 25/09/24.
//

#ifndef TIRAMISU_H
#define TIRAMISU_H
#include "../Cake.h"
#include "../Verrine.h"
#include <string>

class Tiramisu : public Cake, public Verrine {
public:
    inline std::string getName() const override {
        return "Tiramisu";
    }
    inline bool withFruit() const override {
        return false;
    }
    inline unsigned int getOvenCookingTime() const override {
        return 0;
    }
    inline bool couldBePreparedTheDayBefore() const override {
        return true;
    }
    inline Dessert * clone() const override {
        return new Tiramisu(*this);
    }
    /* Complete this class so that a Tiramisu is both a Cake and a Verrine */
};



#endif //TIRAMISU_H
