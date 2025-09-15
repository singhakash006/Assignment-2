#include<stdio.h>
#include<conio.h>   
int main()
{
    int list[5], sum = 0, i;
    printf("Enter 5 readings: \n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &list[i]);
        sum += list[i];
    }
    int maxi = list[0];
    for(i = 0; i < 5; i++)
    {
        if(maxi < list[i])
            maxi = list[i];
    }
    printf("Maximum Temperature reading is = %d", maxi);
    getch();
    return 0;
}