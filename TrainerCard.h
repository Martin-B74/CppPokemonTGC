//
// Created by Martin on 20/11/2025.
//

#ifndef TP1_TRAINERCARD_H
#define TP1_TRAINERCARD_H

#include "Card.h"

class TrainerCard : public Card {
    private:
        string trainerEffect;

    public:
        TrainerCard(const string &name, const string &trainer_effect);
        virtual ~TrainerCard();

        void displayInfo() override;
};


#endif //TP1_TRAINERCARD_H