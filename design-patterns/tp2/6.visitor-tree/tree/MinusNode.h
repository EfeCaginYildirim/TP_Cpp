//
// Created by mpressig on 26/09/24.
//

#ifndef SUBNODE_H
#define SUBNODE_H

#include "BinaryNode.h"
#include "../visitor/VisitorTree.h"

class MinusNode :public BinaryNode {
	
public:
	MinusNode(const Node *left, const Node *right) :BinaryNode(left,right){}
	~MinusNode()=default;
	void accept(VisitorTree &v) const override {
		v.visitNodeSub(this);
	}
};

#endif
