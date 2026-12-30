/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef TWIN_LAZYOBJECT_H
#define TWIN_LAZYOBJECT_H
#include "ITimeConsumingObject.h"
#include "TimeConsumingObject.h"
#include <memory>


class LazyObject : public ITimeConsumingObject {
    std::unique_ptr<TimeConsumingObject> real;

    inline void load() {
        if (!real) {
            real = std::make_unique<TimeConsumingObject>();
        }
    }
public:
    inline void doThingA() override {
        load();
        real->doThingA();
    }
    inline void doThingB() override {
        load();
        real->doThingB();
    }
};


#endif //TWIN_LAZYOBJECT_H
