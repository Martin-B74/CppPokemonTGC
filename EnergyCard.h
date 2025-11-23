//
// Created by Martin on 20/11/2025.
//

#ifndef TP1_ENERGYCARD_H
#define TP1_ENERGYCARD_H

#include "Card.h"

class EnergyCard : public Card {
    private:
        string energyType;

    public:
        EnergyCard(const string &energy_type);
        virtual ~EnergyCard() = default;

        void displayInfo() override;
};


#endif //TP1_ENERGYCARD_H