//
// Created by mpressig on 26/09/24.
//

#ifndef TREE_H
#define TREE_H

#include "Node.h"
#include <string>
#include "Visitable.h"
#include "../visitor/VisitorTree.h"

class Tree : public Visitable{
    
public :
	Tree(const Node * rootNode, const std::string &treeName):root_(rootNode),name_(treeName){}

    [[nodiscard("Do not call a getter without using its return value")]] inline const Node * getRoot()const {return root_;}

	[[nodiscard("Do not call a getter without using its return value")]] inline std::string getName()const {return name_;}

	void accept(VisitorTree &v) const override {
	v.visitTree(this);
	}
protected :
	const Node *root_;
	std::string name_;
};

#endif