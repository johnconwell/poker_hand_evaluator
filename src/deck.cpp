#include "deck.h"

Deck::Deck()
{
    index_top = 0;

    for(std::size_t index_suit = 0; index_suit < Card::NUM_SUITS; index_suit++)
    {
        unsigned long suit = 1 << (index_suit + Card::BIT_OFFSET_SUIT);

        for(std::size_t index_rank = 0; index_rank < Card::NUM_RANKS; index_rank++)
        {
            unsigned long rank = 1 << index_rank;

            cards[index_rank + (index_suit * Card::NUM_RANKS)] = Card(rank, suit);
        }
    }
}

void Deck::shuffle()
{
    std::random_device rd;
    std::mt19937 mt(rd());
    std::uniform_real_distribution<> dis(0, 1);
    index_top = 0;

    for(std::size_t index_cards = NUM_CARDS - 1; index_cards > 0; index_cards--)
    {
        std::uniform_int_distribution<> dis(0, index_cards);
        std::size_t index_random = dis(mt);
        Card card_temp = cards[index_cards];
        cards[index_cards] = cards[index_random];
        cards[index_random] = card_temp;
    }

    return;
}

Card Deck::deal()
{
    return cards[index_top++];
}

std::string Deck::to_string()
{
    std::string output = "";

    for(std::size_t index_suit = 0; index_suit < Card::NUM_SUITS; index_suit++)
    {
        for(std::size_t index_rank = 0; index_rank < Card::NUM_RANKS; index_rank++)
        {
            output += cards[index_rank + (index_suit * Card::NUM_RANKS)].to_string();
            output += ",";
        }

        output += "\n";
    }

    return output;
}
