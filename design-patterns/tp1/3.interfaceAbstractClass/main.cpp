#include <iostream>

#include "InterfaceBuffer.h"
#include "BufferWithVector.h"
#include "BufferWithList.h"
#include <memory>

using namespace std;

int main()
{
    unique_ptr<InterfaceBuffer<int>> b = make_unique<BufferWithList<int>>();

    if(b->empty()) {
        b->push_front(3); b->push_front(2); b->push_front(1);
    }
    b->display();
    
    return 0;
}
