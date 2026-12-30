#include <iostream>

#include "tree/MinusNode.h"
#include "tree/PlusNode.h"
#include "tree/ValueNode.h"
#include "tree/Tree.h"
#include "visitor/VisitorPrintPostFix.h"
#include "visitor/VisitorCompute.h"
#include "VisitorXML.h"
#include <memory>

using namespace std;

int main() {

    Tree tree = Tree(new PlusNode(
                             new PlusNode(new ValueNode(1),new ValueNode(2)),
                            new MinusNode(new ValueNode(3),new ValueNode(4))),
                    "My formula");
    cout<<"Post-fix notation of "<<tree.getName()<<" : ";
    VisitorPrintPostFix vpp;
    tree.accept(vpp);

    cout<<"Post-fix notation evaluation of "<<tree.getName()<<" : (2 is expected ) : ";
    VisitorCompute vc ;
    tree.accept(vc);
    cout<<vc.getValue()<<endl;;

    cout<<"XML format :";
    VisitorXML vxml;
    tree.accept(vxml);

    return 0;
}
