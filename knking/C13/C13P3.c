#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_SUITS 4
#define NUM_RANKS 13

int main(void)
{
    bool in_hand[NUM_SUITS][NUM_RANKS] = {false};
    int num_cards, rank, suit;
    const char *rank_code[] = {"Two","Three","Four","Five","Six","Seven","Eight",
                              "Nine","Ten","Jack","Queen","King","Ace"};
    const char *suit_code[] = {"clubs","diamonds","hearts","spades"};

    srand((unsigned) time(NULL));

    printf("Enter number of cards in hand: ");
    if (scanf("%d", &num_cards) != 1) {
        fprintf(stderr, "Invalid input!\n");
        return 1;
    }

    if (num_cards < 1 || num_cards > 52) {
        fprintf(stderr, "Number of cards must be between 1 and 52!\n");
        return 1;
    }

    printf("Your hand:\n");
    while (num_cards > 0)
    {
        suit = rand() % NUM_SUITS;
        rank = rand() % NUM_RANKS;
        if (!in_hand[suit][rank])
        {
            in_hand[suit][rank] = true;
            num_cards--;
            printf("%s of %s\n", rank_code[rank], suit_code[suit]);
        }
    }

    return 0;
}