#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

bool only_digits(string input);
char rotate(char c, int n);

int main(int argc, string argv[])
{
    // Make sure program was run with just one command-line argument
    if (argc == 1)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }
    else if (argc > 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Make sure every character in argv[1] is a digit
    if (!only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Convert argv[1] from a `string` to an `int`
    int number = atoi(argv[1]);

    // Prompt user for plaintext
    string text = get_string("Plaintext: ");

    // For each character in the plaintext:
    printf("ciphertext: ");
    for (int i = 0, len = strlen(text); i < len; i++)
        if (isalpha(text[i]))
        {
            char cypher = rotate(text[i], number);
            printf("%c", cypher);
        }
        else
        {
            printf("%c", text[i]);
        }
    printf("\n");
}

bool only_digits(string s)
{
    for (int i = 0, len = strlen(s); i < len; i++)
        if (!isdigit(s[i]))
        {
            return false;
        }
    return true;
}


char rotate(char c, int n)
{
    if (isupper(c))
    {
        int index = c - 65;
        int formula = (index + n) % 26;
        char cypher = formula + 65;
        return cypher;
    }
    else
    {
        int index = c - 97;
        int formula = (index + n) % 26;
        char cypher = formula + 97;
        return cypher;
    }
}
