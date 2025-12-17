#ifndef __CARD_H
#define __CARD_H

#include <string>
#include <unordered_map>

class Card
{
public:
    Card();
    Card(unsigned long rank, unsigned long suit);
    std::string to_string();

    // Card Code
    // 0b00000000'0000CDHS'000KQJT9'8765432A
    unsigned long value;

    static const unsigned long ACE =        0b00000000'00000000'00000000'00000001;
    static const unsigned long TWO =        0b00000000'00000000'00000000'00000010;
    static const unsigned long THREE =      0b00000000'00000000'00000000'00000100;
    static const unsigned long FOUR =       0b00000000'00000000'00000000'00001000;
    static const unsigned long FIVE =       0b00000000'00000000'00000000'00010000;
    static const unsigned long SIX =        0b00000000'00000000'00000000'00100000;
    static const unsigned long SEVEN =      0b00000000'00000000'00000000'01000000;
    static const unsigned long EIGHT =      0b00000000'00000000'00000000'10000000;
    static const unsigned long NINE =       0b00000000'00000000'00000001'00000000;
    static const unsigned long TEN =        0b00000000'00000000'00000010'00000000;
    static const unsigned long JACK =       0b00000000'00000000'00000100'00000000;
    static const unsigned long QUEEN =      0b00000000'00000000'00001000'00000000;
    static const unsigned long KING =       0b00000000'00000000'00010000'00000000;
    static const unsigned long RANK =       0b00000000'00000000'00011111'11111111;

    static const unsigned long SPADE =      0b00000000'00000001'00000000'00000000;
    static const unsigned long HEART =      0b00000000'00000010'00000000'00000000;
    static const unsigned long DIAMOND =    0b00000000'00000100'00000000'00000000;
    static const unsigned long CLUB =       0b00000000'00001000'00000000'00000000;
    static const unsigned long SUIT =       0b00000000'00001111'00000000'00000000;

    static const std::size_t NUM_RANKS = 13;
    static const std::size_t NUM_SUITS = 4;
    static const std::size_t BIT_OFFSET_SUIT = 16;

private:
    static const std::unordered_map<unsigned long, char> CHAR_RANK;
    static const std::unordered_map<unsigned long, char> CHAR_SUIT;
};

#endif
