//
// Created by mpressig on 09/09/24.
//

#ifndef TESTQ2_H
#define TESTQ2_H



#include <gtest/gtest.h>
#include <string>
#include <type_traits>
#include <exception>

#include "CardGame.h"

class TestQ2 : public testing::Test {
private:
public:
    TestQ2() {
        // You can do set-up work for each test here.
    }

    ~TestQ2() override {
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

TEST_F(TestQ2,spadefromstring) {
    CardGame::CardSuit c = CardGame::fabricCardSuit("Spade");
    ASSERT_EQ(CardGame::CardSuit::Spade,c);
}

TEST_F(TestQ2,heartfromstring) {
    CardGame::CardSuit c = CardGame::fabricCardSuit("Heart");
    ASSERT_EQ(CardGame::CardSuit::Heart,c);
}

TEST_F(TestQ2,clubfromstring) {
    CardGame::CardSuit c = CardGame::fabricCardSuit("Club");
    ASSERT_EQ(CardGame::CardSuit::Club,c);
}


TEST_F(TestQ2,diamondfromstring) {
    CardGame::CardSuit c = CardGame::fabricCardSuit("Diamond");
    ASSERT_EQ(CardGame::CardSuit::Diamond,c);
}


TEST_F(TestQ2,somethingElsefromstring) {
    //we want out_of_range exception
  try{
      CardGame::CardSuit c = CardGame::fabricCardSuit("somethingElse");
      FAIL();
    }
  catch(const std::out_of_range& ex) {
      std::cout << ex.what() << std::endl;
  }
    catch(const std::exception &e) {
        std::cout << e.what() << std::endl;
        FAIL();
    }
}

TEST_F(TestQ2,spade) {
    std::string s(CardGame::getCardColorName(CardGame::CardSuit::Spade));
    ASSERT_EQ("Spade",s);
}

TEST_F(TestQ2,heart) {
    std::string s(CardGame::getCardColorName(CardGame::CardSuit::Heart));
    ASSERT_EQ("Heart",s);
}

TEST_F(TestQ2,Club) {
    std::string s(CardGame::getCardColorName(CardGame::CardSuit::Club));
    ASSERT_EQ("Club",s);
}

TEST_F(TestQ2,diamond) {
    std::string s(CardGame::getCardColorName(CardGame::CardSuit::Diamond));
    ASSERT_EQ("Diamond",s);
}

TEST_F(TestQ2,somethingElse) {
    //we want out_of_range exception
    try {
        std::string s(CardGame::getCardColorName(static_cast<CardGame::CardSuit>(10)));
        FAIL();
    }
    catch(const std::out_of_range& ex) {
        std::cout << ex.what() << std::endl;
    }
    catch(const std::exception &e) {
        std::cout << e.what() << std::endl;
        FAIL();
    }

}



#endif //TESTQ2_H
