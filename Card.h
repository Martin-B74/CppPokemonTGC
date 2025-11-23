//
// Created by Martin on 13/11/2025.
//

#ifndef TP1_CARD_H
#define TP1_CARD_H

#include <string>
using namespace std;

class Card
{
    private:
        string cardName;

    public:
        Card(const string &card_name);
        virtual ~Card() = default;

        virtual void displayInfo() = 0;
        string getCardName() const;
};


#endif //TP1_CARD_H