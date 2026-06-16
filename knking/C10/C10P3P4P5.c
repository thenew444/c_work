// Classifies a poker hand

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define NUM_RANKS 13
#define NUM_SUITS 4
#define NUM_CARDS 5

// External variables
bool royal, straight, flush, four, three;
int pairs;

// Prototypes
void read_cards(int (*hand)[2]);
void analyze_hand(int (*hand)[2]);
void print_result(void);
bool card_exists(int (*hand)[2], int rank, int suit);
void sort_by_rank(int (*hand)[2]);

//******************************************************************************
//* main: Calls read_cards, analyze_hand, and print_result repeatedly.         *
//******************************************************************************
int main(void)
{
    for (;;)
    {
        int hand[NUM_CARDS][2] = {0};
        read_cards(hand);
        analyze_hand(hand);
        print_result();
    }

    return 0;
}

//******************************************************************************
//* read_cards: Reads the cards into the external variables num_in_rank        *
//*             and num_in_suit; checks for bad cards and duplicate cards.     *
//******************************************************************************
void read_cards(int (*hand)[2])
{
    char ch, rank_ch, suit_ch;
    int rank, suit;
    bool bad_card;
    int cards_read = 0;

    while (cards_read < NUM_CARDS)
    {
        bad_card = false;

        printf("Enter a card: ");

        rank_ch = getchar();
        switch (rank_ch)
        {
            case '0':                       exit(EXIT_SUCCESS);
            case '1': case 'a': case 'A':   rank = 1; break;
            case '2':                       rank = 2; break;
            case '3':                       rank = 3; break;
            case '4':                       rank = 4; break;
            case '5':                       rank = 5; break;
            case '6':                       rank = 6; break;
            case '7':                       rank = 7; break;
            case '8':                       rank = 8; break;
            case '9':                       rank = 9; break;
            case 't': case 'T':             rank = 10; break;
            case 'j': case 'J':             rank = 11; break;
            case 'q': case 'Q':             rank = 12; break;
            case 'k': case 'K':             rank = 13; break;
            default:                        bad_card = true;
        }

        suit_ch = getchar();
        switch (suit_ch)
        {
            case 'c': case 'C': suit = 0; break;
            case 'd': case 'D': suit = 1; break;
            case 'h': case 'H': suit = 2; break;
            case 's': case 'S': suit = 3; break;
            default:            bad_card = true;
        }

        while ((ch = getchar()) != '\n')
            if (ch != ' ') bad_card = true;
        
        if (bad_card)
            printf("Bad card; ignored.\n");
        else if (card_exists(hand, rank, suit))
            printf("Duplicate card; ignored.\n");
        else
        {
            hand[cards_read][0] = rank;
            hand[cards_read][1] = suit;
            cards_read++;
        }
    }
}

//******************************************************************************
//* analyze_hand: Determines whether the hand contains a straight, a flush,    *
//*               four-of-a-kind, and/or three-of-a-kind; determines the       *
//*               number of pairs; stores the results into the external        *
//*               variables straight, flush, four, three, and pairs            *
//******************************************************************************
void analyze_hand(int (*hand)[2])
{
    royal = false;
    straight = true;
    flush = true;
    four = false;
    three = false;
    pairs = 0;

    sort_by_rank(hand);

    if (hand[0][0] == 1 && hand[4][0] == 13) royal = true;

    // check for flush
    int suit = hand[0][1];
    for (int i = 1; i < NUM_CARDS; i++)
    {
        if (suit != hand[i][1]) 
        {
            flush = false;
            break;
        }
    }
    
    // check for straight
    for (int i = NUM_CARDS - 1; i > 0; i--)
    {
        if (royal) hand[0][0] = 9;
        if (hand[i][0] - hand[i - 1][0] != 1)
        {
            straight = false;
            break;
        }
    }
    if (royal) hand[0][0] = 1;

    // check for 4-of-a-kind, 3-of-a-kind, and pairs
    int copy;
    for (int i = 0; i < NUM_CARDS - 1; i++)
    {
        copy = 1;
        for (int j = i + 1; j < NUM_CARDS; j++)
        {
            if (hand[i][0] == hand[j][0]) copy++;
        }
        if (copy == 2) pairs++;
        if (copy == 3) three = true;
        if (copy == 4) four = true;
    }
}

//******************************************************************************
//* print_result: Prints the classification of the hand, based on the values   *
//*               of the external variables straight, flush, four, three,      *
//*               pairs.                                                       *
//******************************************************************************
void print_result(void)
{
    if (royal && flush && straight)     printf("Royal flush");
    else if (straight && flush)         printf("Straight flush");
    else if (four)                      printf("Four of a kind");
    else if (three && pairs == 2)       printf("Full house");
    else if (flush)                     printf("Flush");
    else if (straight)                  printf("Straight");
    else if (three)                     printf("Three of a kind");
    else if (pairs == 2)                printf("Two pairs");
    else if (pairs == 1)                printf("Pair");
    else                                printf("High card");

    printf("\n\n");
}

bool card_exists(int (*hand)[2], int rank, int suit)
{
    for (int i = 0; i < NUM_CARDS; i++)
    {
        if (hand[i][0] == rank && hand[i][1] == suit)
        return true;
    }

    return false;
}

void sort_by_rank(int (*hand)[2])
{
    int lowest, lowest_index, lowest_suit;
    for (int i = 0; i < NUM_CARDS; i++)
    {
        lowest = NUM_RANKS + 1;
        for (int j = i; j < NUM_CARDS; j++)
        {
            if (hand[j][0] < lowest)
            {
                lowest = hand[j][0];
                lowest_suit = hand[j][1];
                lowest_index = j;
            }
                
        }
        hand[lowest_index][0] = hand[i][0];
        hand[lowest_index][1] = hand[i][1];
        hand[i][0] = lowest;
        hand[i][1] = lowest_suit;
    }
}