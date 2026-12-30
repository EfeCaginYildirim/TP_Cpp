//
// Created by mpressig on 09/09/24.
//

#include "CardGame.h"
#include <ostream>
#include <stdexcept>

namespace CardGame{
  const static std::map<std::string,CardSuit> suitmap {{"Diamond",CardSuit::Diamond},{"Heart",CardSuit::Heart},{"Club",CardSuit::Club},{"Spade",CardSuit::Spade}};


  CardSuit fabricCardSuit(const std::string &suitname)
  {
    return suitmap.at(suitname); // at() throws std::out_of_range if the key is unknown
  }

  const std::string & getCardColorName(const CardSuit & s)
  {
    for (const auto& [key, value] : suitmap)
      if (s  == fabricCardSuit(key))
        return key;

    // if the value is not there -> exception or default value
    // since at() in fabricCardSuit raises an exception if the key is not found, to be in the same spirit, here we will raise an out_of_range exception
    throw std::out_of_range("Unknown card suit");
  }
}


std::ostream& operator<<(std::ostream&os, const CardGame::CardSuit& color) {
  return os<<CardGame::getCardColorName(color);
}
