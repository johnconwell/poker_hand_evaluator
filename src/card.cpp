#include "card.h"
#include <iostream>

const std::unordered_map<unsigned long, char> Card::CHAR_RANK = {
    {Card::ACE, 'A'},
    {Card::TWO, '2'},
    {Card::THREE, '3'},
    {Card::FOUR, '4'},
    {Card::FIVE, '5'},
    {Card::SIX, '6'},
    {Card::SEVEN, '7'},
    {Card::EIGHT, '8'},
    {Card::NINE, '9'},
    {Card::TEN, 'T'},
    {Card::JACK, 'J'},
    {Card::QUEEN, 'Q'},
    {Card::KING, 'K'}
};

const std::unordered_map<unsigned long, char> Card::CHAR_SUIT = {
    {Card::SPADE, 's'},
    {Card::HEART, 'h'},
    {Card::DIAMOND, 'd'},
    {Card::CLUB, 'c'}
};

Card::Card()
{
    value = 0;
    return;
}

Card::Card(unsigned long rank, unsigned long suit)
{
    value = rank | suit;
    return;
}

std::string Card::to_string()
{
    return std::string({Card::CHAR_RANK.at(value & Card::RANK), Card::CHAR_SUIT.at(value & Card::SUIT), '\0'});
}
