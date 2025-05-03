// Aim: Program to count digits, vowels and symbols in C.
#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];
    int vowels = 0, digits = 0, symbols = 0;
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {

        char ch = str[i];

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' ||
            ch == 'O' || ch == 'U')
        {
            vowels++;
        }
        else if (isdigit(ch))
        {
            digits++;
        }
        else if (!isspace(ch) && !isalpha(ch))
        {
            symbols++;
        }
    }

    printf("\nVowels: %d", vowels);
    printf("\nDigits: %d", digits);
    printf("\nSymbols: %d", symbols);

    return 0;
}
// Conclusion: In this practical, we successfully implemented the program to count digits, vowels and symbols for a given string.