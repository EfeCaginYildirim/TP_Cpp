//
// Created by mpressig on 19/07/24.
//

#include "Q1.h"

#include <ios>
#include <iostream>
#include <ostream>

#include "ErrorCollector.h"

using namespace std;

void Q1::openUrl(const std::string &url) {
#ifdef __APPLE__
    const string command = "open " + url + " 2> /dev/null";
#else
    const string command = "xdg-open " + url + " 2> /dev/null";
#endif

    try {
        if (system(command.c_str()) != 0) {
            throw ios_base::failure("Opening URL failed");
        }
    }
    catch (const exception &e) {
        ErrorCollector::getInstance().add(e.what());
    }
}
