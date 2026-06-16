/*
A permutation is an ordered arrangement of obiects. For example, 3124 is one possible 
permutation of the digits 1, 2, 3 and 4. If all of the permutations are listed numerically 
or alphabetically, we call it lexicographic order. The lexicographic permutations of 0, 1 
and 2 are:

012   021   102   120   201   210

What is the millionth lexicographic permutation of the digits 0, 1, 2, 3, 4, 5, 6, 7, 8 and 9?
*/

#include <stdio.h>

#define F_NINE 362880
#define F_EIGHT 40320
#define F_SEVEN 5040
#define F_SIX 720
#define F_FIVE 120
#define F_FOUR 24
#define F_THREE 6
#define F_TWO 2
#define F_ONE 1
#define PREMUTATION_TARGET 1000000

int num_of_combinations[] = {F_NINE, F_EIGHT, F_SEVEN, F_SIX, F_FIVE, F_FOUR, F_THREE, F_TWO, F_ONE};

int main(void)
{
    int num = PREMUTATION_TARGET - 1;
    int premutation[] = {0,0,0,0,0,0,0,0,0,0};
    int digit_flag[] = {0,0,0,0,0,0,0,0,0,0};

        for (int i = 0; i < 9; i++) {
            int divisor = num / num_of_combinations[i];
            num -= divisor * num_of_combinations[i];

            int digit = 0;
            int count = 0;
            while (count <= divisor) {
                if (digit_flag[digit] == 0) count++;
                if (count <= divisor) digit++;
            }
            
            premutation[i] = digit;
            digit_flag[digit] = 1;
        }

    for (int i = 0; i < 10; i++) {
        if (digit_flag[i] == 0) premutation[9] = i;
        printf("%d", premutation[i]);
    }
    printf("\n");

    return 0;
}