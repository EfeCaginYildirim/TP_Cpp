/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef TP2_VISITORPRINTPOSTFIX_H
#define TP2_VISITORPRINTPOSTFIX_H

#include "VisitorTree.h"
#include "../tree/Tree.h"
#include "../tree/PlusNode.h"
#include "../tree/MinusNode.h"
#include "../tree/ValueNode.h"
#include <iostream>


class VisitorPrintPostFix : public VisitorTree {
public:
    void visitTree(const Tree *tree) override {
        tree->getRoot()->accept(*this);     // köke git
        std::cout << std::endl;
    }
    void visitNodeAdd(const PlusNode *plusN) override {
        plusN->getLeftNode()->accept(*this);    // önce sol
        plusN->getRightNode()->accept(*this);   // sonra sağ
        std::cout << "+ ";                      // en son işaret
    }

    void visitNodeSub(const MinusNode *subN) override {
        subN->getLeftNode()->accept(*this);
        subN->getRightNode()->accept(*this);
        std::cout << "- ";
    }
    void visitNodeVal(const ValueNode *valN) override {
        std::cout << valN->getVal() << " ";
    }
};


#endif //TP2_VISITORPRINTPOSTFIX_H
