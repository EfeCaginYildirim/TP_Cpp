//
// Created by mpressig on 26/09/24.
//

#ifndef VALUENOTE_H
#define VALUENOTE_H

#include "Node.h"
#include "../visitor/VisitorTree.h"

class ValueNode :public Node {

public:
	ValueNode(int valNode):Node(),val_(valNode){}

	[[nodiscard("Do not call a getter without using its return value")]]  inline int getVal() const {return val_;}
	void accept(VisitorTree &v) const override {
		v.visitNodeVal(this);
	}
protected :
	int val_;
};//ValueNode

#endif
