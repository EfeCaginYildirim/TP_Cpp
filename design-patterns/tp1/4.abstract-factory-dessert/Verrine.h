/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef FACTORY_ENUM_VERRINE_H
#define FACTORY_ENUM_VERRINE_H
#include "Dessert.h"

class Verrine : public Dessert {
protected:
    bool _dayBefore;
public:
    Verrine(bool dayBefore) : _dayBefore(dayBefore) {}
    inline bool  getDayBeforeInfo() const {
        return _dayBefore;
    }

};


#endif //FACTORY_ENUM_VERRINE_H
