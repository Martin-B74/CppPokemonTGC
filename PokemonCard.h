//
// Created by Martin on 13/11/2025.
//

#ifndef TP1_POKEMONCARD_H
#define TP1_POKEMONCARD_H

#include "Card.h"

#include <vector>
#include <iostream>

class PokemonCard : public Card
{
    private:
        string pokemonType;
        string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        vector<tuple<int, int, string, int>> attacks;

    public:

        PokemonCard(const string &name,
                    const string &pokemon_type,
                    const string &family_name,
                    const int &evolution_level,
                    const int &max_hp,
                    const int &cost0, const string &attack0, const int &dmg0,
                    const int &cost1, const string &attack1, const int &dmg1);
        virtual ~PokemonCard() = default;

        void displayInfo() override;

        string getPokemonType() const;
        string getFamilyName() const;
        int getEvolutionLevel() const;
        int getMaxHP() const;
        int getHP() const;
        vector<tuple<int, int, string, int>> getAttacks() const;
};


#endif //TP1_POKEMONCARD_H