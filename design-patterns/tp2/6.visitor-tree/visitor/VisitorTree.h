/*
// Created by Efe Cagin Yildirim on 30/12/2026.
*/

#ifndef TP2_VISITORTREE_H
#define TP2_VISITORTREE_H

class Tree;
class MinusNode;
class PlusNode;
class ValueNode;

class VisitorTree {
public:
    virtual ~VisitorTree() = default;
    virtual void visitTree(const Tree *tree) = 0;
    virtual void visitNodeSub(const MinusNode *subN) = 0;
    virtual void visitNodeAdd(const PlusNode *plusN) = 0;
    virtual void visitNodeVal(const ValueNode *valN) = 0;
};


#endif //TP2_VISITORTREE_H
