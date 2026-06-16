#include <stdio.h>
#include <stdint.h>

uint32_t int_to_string(uint32_t num);

int main(void)
{
    uint32_t count = 0;

    for (uint32_t i = 1; i <= 1000; i++)
    {
        count += int_to_string(i);
    }

    printf("The number of characters is: %d\n", count);

    return 0;
}

uint32_t int_to_string(uint32_t num)
{
    uint32_t temp_num = 0;

    if (num == 1000)
    {
        return 11; //one thousand
    }
    else if (num >= 100 && num <= 999)
    {
        switch (num / 100)
        {
            case 1: temp_num += 10; break; //one hundred
            case 2: temp_num += 10; break; //two hundred
            case 3: temp_num += 12; break; //three hundred
            case 4: temp_num += 11; break; //four hundred
            case 5: temp_num += 11; break; //five hundred
            case 6: temp_num += 10; break; //six hundred
            case 7: temp_num += 12; break; //seven hundred
            case 8: temp_num += 12; break; //eight hundred
            case 9: temp_num += 11; break; //nine hundred
        }

        if (num % 100 != 0) 
        {
            temp_num += 3; //and
            num = num % 100;
        }
        else
        {
            return temp_num;
        }
    }

    if (num >= 10 && num <=19)
    {
        switch (num) 
        {
            case 10: temp_num += 3; break; //ten
            case 11: temp_num += 6; break; //eleven
            case 12: temp_num += 6; break; //twelve
            case 13: temp_num += 8; break; //thirteen
            case 14: temp_num += 8; break; //fourteen
            case 15: temp_num += 7; break; //fifteen
            case 16: temp_num += 7; break; //sixteen
            case 17: temp_num += 9; break; //seventeen
            case 18: temp_num += 8; break; //eighteen
            case 19: temp_num += 8; break; //nineteen
        }
        return temp_num;
    }
    else
    {
        switch (num / 10) 
        {
            case 2: temp_num += 6; break; //twenty
            case 3: temp_num += 6; break; //thirty
            case 4: temp_num += 5; break; //forty
            case 5: temp_num += 5; break; //fifty
            case 6: temp_num += 5; break; //sixty
            case 7: temp_num += 7; break; //seventy
            case 8: temp_num += 6; break; //eighty
            case 9: temp_num += 6; break; //ninety
        }
    }

    if (num % 10 != 0)
    {
        switch (num % 10) 
        {
            case 1: temp_num += 3;break; //one
            case 2: temp_num += 3;break; //two
            case 3: temp_num += 5;break; //three
            case 4: temp_num += 4;break; //four
            case 5: temp_num += 4;break; //five
            case 6: temp_num += 3;break; //six
            case 7: temp_num += 5;break; //seven
            case 8: temp_num += 5;break; //eight
            case 9: temp_num += 4;break; //nine
        }
    }
    return temp_num;
}

