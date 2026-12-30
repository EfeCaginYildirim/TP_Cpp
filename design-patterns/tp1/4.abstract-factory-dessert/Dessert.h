/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef DESSERT_H
#define DESSERT_H
#include <string>


class Dessert {
public:
    virtual ~Dessert() = default;
    virtual std::string getName() const = 0;
    virtual bool withFruit() const = 0;
};


#endif //DESSERT_H
