//
// Created by mpressig on 09/09/24.
//

#ifndef TESTTWIN_H
#define TESTTWIN_H



#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include <string>
#include <type_traits>
#include <exception>

#include "it/Tiramisu.h"

using::testing::NotNull;

class TestTwin : public testing::Test {
private:
public:
    TestTwin() {
        // You can do set-up work for each test here.
    }

    ~TestTwin() override {
        // You can do clean-up work that doesn't throw exceptions here.
    }

    void SetUp() override {
        // Code here will be called immediately after the constructor (right
        // before each test).
    }

    void TearDown() override {
        // Code here will be called immediately after each test (right
        // before the destructor).
    }
};

TEST_F(TestTwin,TiramisuNoCookingTime) {
    Tiramisu t;
    ASSERT_EQ(t.getOvenCookingTime(),0);
}


TEST_F(TestTwin,TiramisuNoFruit) {
    Tiramisu t;
    ASSERT_FALSE(t.withFruit());
}

TEST_F(TestTwin,TiramisuCouldBePreparedTheDayBefore) {
    Tiramisu t;
    ASSERT_TRUE(t.couldBePreparedTheDayBefore());
}

TEST_F(TestTwin,TiramisuIsACake) {
    Tiramisu t;
    ASSERT_TRUE(dynamic_cast<Cake*>(&t));
}

TEST_F(TestTwin,TiramisuIsAVerrine) {
    Tiramisu t;
    ASSERT_TRUE(dynamic_cast<Verrine*>(&t));
}

TEST_F(TestTwin,TiramisuIsClonable) {
    Tiramisu t;
    ASSERT_TRUE(dynamic_cast<Tiramisu*>(t.clone()));
    Tiramisu * t2=nullptr;
    t2=dynamic_cast<Tiramisu*>(t.clone());
    ASSERT_THAT(t2, NotNull());
    ASSERT_FALSE(t2==&t);
    ASSERT_TRUE(t2->getName()==t.getName());
    ASSERT_TRUE(t2->withFruit()==t.withFruit());
    ASSERT_TRUE(t2->getOvenCookingTime()==t.getOvenCookingTime());
    ASSERT_TRUE(t2->couldBePreparedTheDayBefore()==t.couldBePreparedTheDayBefore());
}

#endif //TESTTWIN_H
