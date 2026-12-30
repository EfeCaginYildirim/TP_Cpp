//
// Created by mpressig on 26/09/24.
//

#ifndef BINARYNODE_H
#define BINARYNODE_H


#include "Node.h"

class BinaryNode : public Node {
    
public:
	BinaryNode(const Node *left, const Node *right): Node(),leftNode_(left), rightNode_(right) {}

	[[nodiscard("Do not call a getter without using its return value")]] inline  const Node * getLeftNode() const {return leftNode_;}
	[[nodiscard("Do not call a getter without using its return value")]]  inline const Node * getRightNode() const {return rightNode_;}

	virtual ~BinaryNode()=default;

protected :

	const Node * leftNode_;
	const Node * rightNode_;
};//BinaryNode

#endif