#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_words(string text);
int count_letters(string text);
int count_sentences(string text);

int main(void)
{
    // text:
    string text = get_string("Text: \n");

    // count words
    float letters = count_letters(text);
    float words = count_words(text);
    float sentences = count_sentences(text);

    // apply the formula
    float L = (letters / words) * 100;
    float S = (sentences / words) * 100;
    float formula = 0.0588 * L - 0.296 * S - 15.8;

    // Print the output
    if (formula > 16)
    {
        printf("Grade 16+\n");
    }
    else if (formula < 1)
    {
        printf("Before Grade 1\n");
    }
    else
    {
        printf("Grade %i\n", (int) round(formula));
    }
}

int count_words(string text)
{
    int words = 1;
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (text[i] == 32)
            words++;
    }
    return words;
}

int count_letters(string text)
{
    int letters = 0;
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (text[i] != 32)
            letters++;
    }
    return letters;
}

int count_sentences(string text)
{
    char dot = '.';
    char question = '?';
    char exclamation = '!';

    int sentences = 1;

    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (text[i] == dot)
        {
            sentences++;
        }
        else if (text[i] == question)
        {
            sentences++;
        }
        else if (text[i] == exclamation)
        {
            sentences++;
        }
    }
    return sentences;
}
