//
// Created by mpressig on 26/09/24.
//

#ifndef MYTIMECONSUMINGOBJECT_H
#define MYTIMECONSUMINGOBJECT_H


#include <unistd.h>
#include <exception>
#include <iostream>
#include "ITimeConsumingObject.h"


/**
 * An object that takes a lot of time to be created.
 */
class TimeConsumingObject : public ITimeConsumingObject {
public:
	TimeConsumingObject() {
		try {
			// Faking the time-consuming creation of the object.
			sleep(10);
		} catch(std::exception & e) {
			std::cerr<<e.what()<<std::endl;
		}
	}

	void doThingA() override {		std::cout<<"AAAAAAAAAAAAAAAAAAA"<<std::endl;	}

	void doThingB() override {		std::cout<<"BBBBBBBBBBBBBBBBBBB"<<std::endl;	}
};//TimeConsumingObject
#endif
