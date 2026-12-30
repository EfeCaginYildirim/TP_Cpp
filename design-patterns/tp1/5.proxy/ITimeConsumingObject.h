/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef TWIN_ITIMECONSUMINGOBJECT_H
#define TWIN_ITIMECONSUMINGOBJECT_H


class ITimeConsumingObject {
public:
    virtual ~ITimeConsumingObject() = default;
    virtual void doThingA() = 0;
    virtual void doThingB() = 0;
};


#endif //TWIN_ITIMECONSUMINGOBJECT_H
