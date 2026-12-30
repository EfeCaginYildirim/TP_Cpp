
//
// Created by mpressig on 26/09/24.
//

#ifndef VISITORXML_H
#define VISITORXML_H

#include "visitor/VisitorTree.h"
#include <iostream>
#include "tree/Tree.h"
#include "tree/MinusNode.h"
#include "tree/PlusNode.h"
#include "tree/ValueNode.h"

class VisitorXML : public VisitorTree {

public:
	VisitorXML():nbTab_(0){};
	void visitTree(const Tree *a) {
		std::cout<<"<Formule name=\"" <<a->getName()<<"\">"<<std::endl;
		nbTab_++;
		a->getRoot()->accept(*this);
		std::cout<<"</Formule>"<<std::endl;
	}

	void visitNodeSub(const MinusNode * n) {
		displayTabs();
		std::cout<<"<Moins>"<<std::endl;

		nbTab_++;
		n->getLeftNode()->accept(*this);
		n->getRightNode()->accept(*this);
    	nbTab_--;

    	displayTabs();
    	std::cout<<"</Moins>"<<std::endl;
	}
	void visitNodeAdd(const PlusNode * n) {
		displayTabs();
		std::cout<<"<Plus>"<<std::endl;

		nbTab_++;
		n->getLeftNode()->accept(*this);
		n->getRightNode()->accept(*this);
    	nbTab_--;

    	displayTabs();
    	std::cout<<"</Plus>"<<std::endl;
	}
	void visitNodeVal(const ValueNode * n) {
		displayTabs();
		std::cout<<"<Valeur>" <<n->getVal()<< "</Valeur>"<<std::endl;
	}
private :
	int nbTab_;

	void displayTabs() const {
		for(int i=0; i<nbTab_; i++) std::cout<<"\t";
	}
};//VisitorXML
#endif
