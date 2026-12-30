#include <iostream>
#include "CardGame.h"
#include<iostream>
using namespace std;
int main() {
    CardGame::CardSuit color = CardGame::fabricCardSuit("Club");
    cout<<"The color of the card is "<<color<<endl;


    // let note that this basic fabric allows to construct a CardColor without using the provided function -> this is ok here since the idea was to provide a CardColor provider from a string
    CardGame::CardSuit color2 = CardGame::CardSuit::Heart;
    cout<<"The color of the card is "<<color2<<endl;

    return 0;
}
