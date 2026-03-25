#pragma once
#include <iostream>
using namespace std;

class Deck
{
public:
    enum ValueCard
    {
        six, seven, eight, nine, ten, jack, queen, king, ace
    };
    enum SuitCard
    {
        Hearts, Diamonds, Spades, Clubs
    };
    struct Card
    {
        ValueCard vc;
        SuitCard sc;

        string ToString() 
        {
            string str;
            switch (vc)
            {
            case ValueCard::six:
                str += "6";
                break;
            case ValueCard::seven:
                str += "7";
                break;
            case ValueCard::eight:
                str += "8";
                break;
            case ValueCard::nine:
                str += "9";
                break;
            case ValueCard::ten:
                str += "10";
                break;
            case ValueCard::jack:
                str += "J";
                break;
            case ValueCard::queen:
                str += "Q";
                break;
            case ValueCard::king:
                str += "K";
                break;
            case ValueCard::ace:
                str += "A";
                break;
            }

            switch (sc)
            {
            case SuitCard::Hearts:
                str += "/Hearts";
                break;
            case SuitCard::Diamonds:
                str += "/Diamonds";
                break;
            case SuitCard::Clubs:
                str += "/Clubs";
                break;
            case SuitCard::Spades:
                str += "/Spades";
                break;
            }

            return str;

        }
    };
private:
    Card* deck;
    int cardPointer = 0;
public:
    Deck()
    {
        deck = new Card[36];
        for (size_t i = 0; i < 9; i++)
        {
            for (size_t j = 0; j < 4; j++)
            {
                deck[i * 4 + j].vc = (ValueCard)i;
                deck[i * 4 + j].sc = (SuitCard)j;
            }
        }
    }

    void Shuffle()
    {
        srand(time(NULL));
        for (size_t i = 0; i < 36; i++)
        {
            int index = rand() % 36;
            Card temp = deck[i];
            deck[i] = deck[index];
            deck[index] = temp;
        }
    }

    void Print()
    {
        for (size_t j = 0; j < 4; j++)
        {
            for (size_t i = 0; i < 9; i++)
            {
                cout << deck[i + j * 9].ToString() << "\t";
            }
            cout << std::endl;
        }
        cout << std::endl;
    }

    Card* Deal()
    {
        Card* hand = new Card[2];
        for (int i = 0; i < 2; i++)
        {
            hand[i] = deck[i+cardPointer];
        }
        cardPointer += 2;
        return hand;
    }

    Card* PublicCard()
    {
        Card* publicCard = new Card[5];
        for (int i = 0; i < 5; i++)
        {
            publicCard[i] = deck[i + cardPointer];
        }
        cardPointer += 5;
        return publicCard;
    }
};

