#include "card.h"
#include "deck.h"
#include "hand.h"
#include <iostream>





int main()
{
    Card card = Card(Card::QUEEN, Card::DIAMOND);
    // std::cout << card.to_string() << std::endl;

    std::array<Card, 5> hand = {
        Card(Card::TEN, Card::DIAMOND),
        Card(Card::KING, Card::DIAMOND),
        Card(Card::QUEEN, Card::DIAMOND),
        Card(Card::JACK, Card::DIAMOND),
        Card(Card::NINE, Card::DIAMOND),
    };

    Hand::rank(hand);

    // Deck deck = Deck();
    // deck.shuffle();
    // std::cout << deck.to_string() << std::endl;

    // for(std::size_t index_deck = 0; index_deck < 5; index_deck++)
    // {
    //     std::cout << deck.deal().to_string() << std::endl;
    // }

    // deck.shuffle();
    // std::cout << deck.to_string() << std::endl;

    // for(std::size_t index_deck = 0; index_deck < 5; index_deck++)
    // {
    //     std::cout << deck.deal().to_string() << std::endl;
    // }

    return 0;
}
