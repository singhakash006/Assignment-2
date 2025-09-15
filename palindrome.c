#include <stdio.h>
#include <conio.h>
#include <string.h>

// Method a: Convert number to string and check palindrome
int isPalindromeString(int num)
{
    char str[20];
    sprintf(str, "%d", num);
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
            return 0;
    }
    return 1;
}

// Method b: Mathematical method to reverse digits
int isPalindromeMath(int num)
{
    if (num < 0)
        return 0; // Negative numbers are not palindromes
    int original = num, reversed = 0;
    while (num > 0)
    {
        reversed = reversed * 10 + num % 10;
        num /= 10;
    }
    return original == reversed;
}

void main()
{
    int id;
    printf("Enter identification number: ");
    scanf("%d", &id);

    // Method a
    if (isPalindromeString(id))
        printf("Method a: %d is a palindrome number.\n", id);
    else
        printf("Method a: %d is not a palindrome number.\n", id);

    // Method b
    if (isPalindromeMath(id))
        printf("Method b: %d is a palindrome number.\n", id);
    else
        printf("Method b: %d is not a palindrome number.\n", id);

    getch();
}