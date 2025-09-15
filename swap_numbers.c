#include <stdio.h>
#include <conio.h>

void swap_arithmetic(int *a, int *b)
{
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

void swap_xor(int *a, int *b)
{
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap_arithmetic(&a, &b);
    printf("Swapped using arithmetic: a = %d, b = %d\n", a, b);

    swap_xor(&a, &b);
    printf("Swapped using XOR: a = %d, b = %d\n", a, b);

    getch();
    return 0;
}