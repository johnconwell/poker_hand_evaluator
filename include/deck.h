#ifndef __DECK_H
#define __DECK_H

#include "card.h"
#include <array>
#include <random>
#include <string>

class Deck
{
public:
    Deck();
    void shuffle();
    Card deal();
    std::string to_string();

    static const std::size_t NUM_CARDS = Card::NUM_RANKS * Card::NUM_SUITS;

private:
    std::array<Card, NUM_CARDS> cards;
    std::size_t index_top;
};

#endif
