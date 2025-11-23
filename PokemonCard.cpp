//
// Created by Martin on 13/11/2025.
//

#include "PokemonCard.h"

PokemonCard::PokemonCard(const string &name, const string &pokemon_type, const string &family_name, const int &evolution_level, const int &max_hp, const int &cost0, const string &attack0, const int &dmg0, const int &cost1, const string &attack1, const int &dmg1):
Card(name), pokemonType(pokemon_type), familyName(family_name), evolutionLevel(evolution_level), maxHP(max_hp), hp(max_hp)
{
    attacks.push_back(make_tuple(cost0, 0, attack0, dmg0));
    attacks.push_back(make_tuple(cost1, 0, attack1, dmg1));
}

void displayInfo() {
    
}

string PokemonCard::getPokemonType() const
{
    return pokemonType;
}

string PokemonCard::getFamilyName() const
{
    return familyName;
}

int PokemonCard::getEvolutionLevel() const
{
    return evolutionLevel;
}

int PokemonCard::getMaxHP() const {
    return maxHP;
}

int PokemonCard::getHP() const {
    return hp;
}

vector<tuple<int, int, string, int>> PokemonCard::getAttacks() const
{
    return attacks;
}
