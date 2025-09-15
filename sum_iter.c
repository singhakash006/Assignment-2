#include<stdio.h>
#include<conio.h>   
int main()
{
    int sales[5], sum = 0, i;
    printf("Enter 5 daily sales progress: \n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &sales[i]);
        sum += sales[i];
    }
    printf("Sum of the total sales = %d", sum);
    getch();
    return 0;
}