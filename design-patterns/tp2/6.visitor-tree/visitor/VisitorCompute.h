/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef TP2_VISITORCOMPUTE_H
#define TP2_VISITORCOMPUTE_H
#include "VisitorTree.h"
#include "../tree/Tree.h"
#include "../tree/PlusNode.h"
#include "../tree/MinusNode.h"
#include "../tree/ValueNode.h"
#include <deque>

class VisitorCompute : public VisitorTree {
public:
    void visitTree(const Tree *tree) override {
        tree->getRoot()->accept(*this);
    }
    void visitNodeAdd(const PlusNode *plusN) override {
        plusN->getLeftNode()->accept(*this);
        plusN->getRightNode()->accept(*this);
        int right = getValue();          // ilk çıkan: sağ
        int left = getValue();           // ikinci çıkan: sol
        stack_.push_back(left + right);
    }
    void visitNodeSub(const MinusNode *subN) override {
        subN->getLeftNode()->accept(*this);
        subN->getRightNode()->accept(*this);
        int right = getValue();
        int left = getValue();
        stack_.push_back(left - right);
    }
    void visitNodeVal(const ValueNode *valN) override {
        stack_.push_back(valN->getVal());
    }
    int getValue() {
        int v = stack_.back();           // son değeri oku
        stack_.pop_back();               // yığından sil
        return v;
    }

private:
    std::deque<int> stack_;
};


#endif //TP2_VISITORCOMPUTE_H
