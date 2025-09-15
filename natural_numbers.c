#include<stdio.h>
#include<conio.h> 

int natural_numbers(int num)
{
    if(num < 1)
        return 0;
    printf("%d ", num);
    return natural_numbers(num - 1);
}

int main()
{
    int num;
    printf("How many natural numbers you want to enter: ");
    scanf("%d", &num);
    for(int i=1; i<=num; i++)
    {
        printf("%d ", i);
    }
    printf("\nUsing Recursion, the ");
    printf("first %d natural are numbers ", num, natural_numbers(num));
  
    getch();
    return 0;
}