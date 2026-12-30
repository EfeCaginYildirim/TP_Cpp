#include <stdio.h>
#include <stdlib.h>
#include "TimeConsumingObject.h"
#include <string>
#include <memory>
#include "LazyObject.h"

using namespace std;
int main() {

	time_t beginTime = time(nullptr);

	cout<<"Start using TimeConsumingObject"<<endl;
	unique_ptr<ITimeConsumingObject> obj = make_unique<LazyObject>();

	time_t currentTime = time(nullptr);
	cout<<"The creation of the object took: " <<currentTime - beginTime<<" ms."<<endl;
	beginTime = time(nullptr);

	obj->doThingA();

	currentTime = time(nullptr);
	cout<<"doThingA took: " <<currentTime - beginTime<<" ms."<<endl;
	beginTime = time(nullptr);

	obj->doThingB();

	currentTime = time(nullptr);
	cout<<"doThingB took: " <<currentTime - beginTime<<" ms."<<endl;

	return EXIT_SUCCESS;
}


