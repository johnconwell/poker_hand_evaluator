#ifndef __HAND_H
#define __HAND_H

#include "card.h"
#include <algorithm>
#include <array>
#include <string>

class Hand
{
public:
    enum Rank
    {
        ROYAL_FLUSH,
        STRAIGHT_FLUSH,
        FOUR_OF_A_KIND,
        FULL_HOUSE,
        FLUSH,
        STRAIGHT,
        THREE_OF_A_KIND,
        TWO_PAIR,
        PAIR,
        HIGH_CARD
    };

    static const std::size_t NUM_CARDS = 5;
    static const std::size_t NUM_STRAIGHTS = 10;

    static const std::array<unsigned long, NUM_STRAIGHTS> straights;

    

    static Rank rank(std::array<Card, NUM_CARDS> hand);

    
};



#endif
