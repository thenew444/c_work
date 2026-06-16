#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

#define N 64

double compute_average_word_length(const char *sentence);

int main(void)
{
    double avg;
    char sentence[N];
    printf("Enter a sentence: ");
    if (fgets(sentence, sizeof(sentence), stdin) == NULL)
    {
        fprintf(stderr, "Invalid input");
        return 1;
    }

    

    avg = compute_average_word_length(sentence);
    printf("The average wordcount is %lg\n", avg);

    return 0;
}

double compute_average_word_length(const char *sentence)
{
    double lettercount = 0.0, wordcount = 0.0;
    bool lastalpha = false;

    if (strlen(sentence) == N - 1 && 
        sentence[N - 2] != '\n'   &&
        isalpha(sentence[N - 2])    ) 
    {
        wordcount++;
    }    
    

    while(*sentence != '\0')
    {
        if (isalpha(*sentence) || *sentence == '\'' || *sentence == '-')
        {
            if (*sentence != '\'' && *sentence != '-') lettercount++;
            lastalpha = true;
        }
        else
        {
            if (lastalpha) wordcount++;
            lastalpha = false;
        }
        sentence++;
    }
    return lettercount/wordcount;
}