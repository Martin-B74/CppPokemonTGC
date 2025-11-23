//
// Created by Martin on 13/11/2025.
//

#include "Card.h"

Card::Card(const string &card_name):
cardName(card_name)
{
}

string Card::getCardName() const
{
    return cardName;
}