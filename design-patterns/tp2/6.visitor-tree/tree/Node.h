//
// Created by mpressig on 26/09/24.
//

#ifndef NODE_H
#define NODE_H
#include "Visitable.h"

class Node: public Visitable {
public:
		Node(){}
		virtual ~Node()=default;
};//Node

#endif