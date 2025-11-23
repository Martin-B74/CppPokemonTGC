//
// Created by Martin on 20/11/2025.
//

#ifndef TP1_PLAYER_H
#define TP1_PLAYER_H

#include "Card.h"
#include "PokemonCard.h"

#include <string>
#include <vector>

using namespace std;

class Player {
    private:
        string playerName;
        vector<Card*> benchCards;
        vector<PokemonCard*> actionCards;

    public:
        Player(const string &player_name);
        virtual ~Player() = default;
        void addCardToBench(Card* card);



};


#endif //TP1_PLAYER_H