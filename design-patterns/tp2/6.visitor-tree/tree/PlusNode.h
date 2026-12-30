//
// Created by mpressig on 26/09/24.
//

#ifndef PLUSNODE_H
#define PLUSNODE_H

#include "BinaryNode.h"
#include "../visitor/VisitorTree.h"

class PlusNode :public BinaryNode {
	
public :
	PlusNode(const Node * left, const Node * right) :BinaryNode(left,right){}
	~PlusNode()=default;
	void accept(VisitorTree &v) const override {
		v.visitNodeAdd(this);
	}

};//PlusNode

#endif
