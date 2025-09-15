#include <stdio.h>
#include <conio.h>
#include <string.h>

#define MAX_LEN 1000

// Function to count vowels by traversing string
int countVowelsTraverse(char *str)
{
    int count = 0;
    for (int i = 0; str[i]; i++)
    {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            count++;
        }
    }
    return count;
}

// Function to count vowels using lookup table
int countVowelsLookup(char *str)
{
    char lookup[256] = {0};
    lookup['a'] = lookup['e'] = lookup['i'] = lookup['o'] = lookup['u'] = 1;
    lookup['A'] = lookup['E'] = lookup['I'] = lookup['O'] = lookup['U'] = 1;

    int count = 0;
    for (int i = 0; str[i]; i++)
    {
        if (lookup[(char)str[i]])
        {
            count++;
        }
    }
    return count;
}

int main()
{
    char comment[MAX_LEN];

    printf("Enter your comment: ");
    gets(comment);
    int vowels1 = countVowelsTraverse(comment);
    int vowels2 = countVowelsLookup(comment);

    printf("Vowel count (traverse): %d\n", vowels1);
    printf("Vowel count (lookup table): %d\n", vowels2);

    getch();
    return 0;
}