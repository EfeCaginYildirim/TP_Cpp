//
// Created by mpressig on 20/09/24.
//

#ifndef CAKE_H
#define CAKE_H


#include "Dessert.h"
class Cake: virtual public  Dessert {

    public :
        ~Cake() override=default;
    public :
        [[nodiscard]] virtual unsigned int getOvenCookingTime()const=0;
};



#endif //CAKE_H
