//
// Created by mpressig on 17/07/24.
//

#include "ErrorCollector.h"

 ErrorCollector& ErrorCollector::getInstance(){
     static ErrorCollector instance;
     return instance;
}

void ErrorCollector::add(const std::string &message) {
     errors_.push_back(message);
 }
std::size_t ErrorCollector::size() const {
     return errors_.size();

 }
void ErrorCollector::clear() {
     errors_.clear();
 }
/* to be completed*/