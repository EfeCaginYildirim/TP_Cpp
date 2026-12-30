//
// Created by mpressig on 20/09/24.
//

#ifndef DESSERT_H
#define DESSERT_H
#include <string>


class Dessert {
    public :
        virtual ~Dessert()=default;
    public :
        [[nodiscard]] virtual std::string getName() const=0;
        [[nodiscard]] virtual bool withFruit() const =0;
        virtual Dessert * clone() const = 0;
};



#endif //DESSERT_H
