#include "hand.h"
#include <iostream>

const std::array<unsigned long, Hand::NUM_STRAIGHTS> Hand::straights = {
    (Card::ACE   | Card::KING  | Card::QUEEN | Card::JACK  | Card::TEN)   & Card::RANK,
    (Card::KING  | Card::QUEEN | Card::JACK  | Card::TEN   | Card::NINE)  & Card::RANK,
    (Card::QUEEN | Card::JACK  | Card::TEN   | Card::NINE  | Card::EIGHT) & Card::RANK,
    (Card::JACK  | Card::TEN   | Card::NINE  | Card::EIGHT | Card::SEVEN) & Card::RANK,
    (Card::TEN   | Card::NINE  | Card::EIGHT | Card::SEVEN | Card::SIX)   & Card::RANK,
    (Card::NINE  | Card::EIGHT | Card::SEVEN | Card::SIX   | Card::FIVE)  & Card::RANK,
    (Card::EIGHT | Card::SEVEN | Card::SIX   | Card::FIVE  | Card::FOUR)  & Card::RANK,
    (Card::SEVEN | Card::SIX   | Card::FIVE  | Card::FOUR  | Card::THREE) & Card::RANK,
    (Card::SIX   | Card::FIVE  | Card::FOUR  | Card::THREE | Card::TWO)   & Card::RANK,
    (Card::FIVE  | Card::FOUR  | Card::THREE | Card::TWO   | Card::ACE)   & Card::RANK
};

Hand::Rank Hand::rank(std::array<Card, NUM_CARDS> hand)
{
    bool is_flush = static_cast<bool>(hand[0].value & hand[1].value & hand[2].value & hand[3].value & hand[4].value & Card::SUIT);
    unsigned long card_ranks_ored = (hand[0].value | hand[1].value | hand[2].value | hand[3].value | hand[4].value) & Card::RANK;
    bool is_straight = std::find(straights.begin(), straights.end(), card_ranks_ored) == straights.end() ? false : true;

    if(is_flush)
    {
        if(is_straight)
        {
            if(card_ranks_ored = straights[0])
            {
                return Rank::ROYAL_FLUSH;
            }

            return Rank::STRAIGHT_FLUSH;
        }

        return Rank::FLUSH;
    }

    if(is_straight)
    {
        return Rank::STRAIGHT;
    }

    unsigned long card_ranks_xored = (hand[0].value ^ hand[1].value ^ hand[2].value ^ hand[3].value ^ hand[4].value) & Card::RANK;
    


    return Rank::HIGH_CARD;
}


