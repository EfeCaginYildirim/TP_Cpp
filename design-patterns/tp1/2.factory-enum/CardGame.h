//
// Created by mpressig on 09/09/24.
//

#ifndef CARDGAME_INC_HEADER
#define CARDGAME_INC_HEADER

#include <map>
#include<string>

 namespace CardGame {

   //scoped enum for a better type safety and naming conflicts , C++11
   	enum class CardSuit {Diamond, Heart, Club, Spade };

	CardSuit fabricCardSuit( const std::string & suitname) ;
	const std::string & getCardColorName(const CardSuit & s) ;

 };//namespace CardGame

std::ostream& operator<<(std::ostream&os, const CardGame::CardSuit& s);




#endif //CARDGAME_INC_HEADER
