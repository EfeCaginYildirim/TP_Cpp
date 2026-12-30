//
// Created by mpressig on 19/07/24.
//

#ifndef TESTQ1_H
#define TESTQ1_H


#include <gtest/gtest.h>
#include <string>
#include <type_traits>

#include "Q1.h"
#include "ErrorCollector.h"

class TestQ1: public testing::Test {
private:
public:
    TestQ1() {
        // You can do set-up work for each test here.
    }

    ~TestQ1() override {
        // You can do clean-up work that doesn't throw exceptions here.
    }

    void SetUp() override {
        // Code here will be called immediately after the constructor (right
        // before each test).
    }

    void TearDown() override {
        // Code here will be called immediately after each test (right
        // before the destructor).
        ErrorCollector::getInstance().clear();
    }
};

TEST_F(TestQ1,goodURL) {
    const std::string goodurl = "http://google.com";
    Q1 q1;
    q1.openUrl(goodurl);
    ASSERT_EQ(ErrorCollector::getInstance().size(),0);
}

TEST_F(TestQ1,badUrl) {
    const std::string badurl = "IAmBad";
    Q1 q1;
    q1.openUrl(badurl);
    ASSERT_EQ(ErrorCollector::getInstance().size(),1);
}

TEST_F(TestQ1,OnlyOneErrorCollector) {
    const std::string badurl = "IAmBad";
    Q1 qa;
    qa.openUrl(badurl);
    Q1 qb;
    qb.openUrl(badurl);
    ASSERT_EQ(ErrorCollector::getInstance().size(),2);
}

TEST_F(TestQ1,InstanceIsErrorCollector) {
    bool test_type = std::is_same_v<ErrorCollector&,decltype(ErrorCollector::getInstance())>;
    ASSERT_TRUE(test_type);
}

/*
TEST_F(TestQ1,ThisTestshouldNotCompile1BEcauseErrorCollectorShouldNotBeInstantiable) {
    // if this code compiles, you are wrong !!! - > comment it after you checked it does not even compile
    ErrorCollector e;
    FAIL();
}
*/


#endif //TESTQ1_H
