/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef TP2_VISITABLE_H
#define TP2_VISITABLE_H
#include "../visitor/VisitorTree.h"

class Visitable {
public:
    virtual ~Visitable() = default;
    virtual void accept(VisitorTree &v) const = 0;
};


#endif //TP2_VISITABLE_H
