/*
1.  Write a program that asks the user to enter an international dialing code and 
then looks it up in the country_codes array (see Section 16.3). If it finds the
code, the program should display the name of the corresponding country; if not, 
the program should print an error message.
*/

#include <stdio.h>

struct dialing_code {
    char *country;
    int code;
};

const struct dialing_code country_codes[] = {
    {"Argentina", 54}, {"Bangladesh", 880}, {"Brazil", 55}, {"Burma (Myanmar)", 95},
    {"China", 86}, {"Colombia", 57}, {"Congo, Dem. Rep. of", 243}, {"Egypt", 20},
    {"Ethiopia", 251}, {"France", 33}, {"Germany", 49}, {"India", 91}, {"Indonesia", 62},
    {"Iran", 98}, {"Italy", 39}, {"Japan", 81}, {"Mexico", 52}, {"Nigeria", 234},
    {"Pakistan", 92}, {"Philippines", 63}, {"Poland", 48}, {"Russia", 7}, {"South Africa", 27},
    {"South Korea", 82}, {"Spain", 34}, {"Sudan", 249}, {"Thailand", 66}, {"Turkey", 90},
    {"Ukraine", 380}, {"United Kingdom", 44}, {"United States", 1}, {"Vietnam", 84}
};

int main(void)
{
    int code;
    int country_codes_size = sizeof(country_codes) / sizeof(country_codes[0]);

    printf("Enter an international dialing code: ");
    if (scanf("%d", &code) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }


    for (int i = 0; i < country_codes_size; i++) {
        if (code == country_codes[i].code) {
            printf("Country is %s\n", country_codes[i].country);
            return 0;
        }
    }

    fprintf(stderr, "That code doesn't belong to any country.\n");
    return 1;
}