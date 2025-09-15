#include<stdio.h>
#include<conio.h>   

int sum_array(int arr[], int n)
{
    if(n <= 0)
        return 0;
    return arr[n-1] + sum_array(arr, n-1);
}
int main()
{
    int sales[5], sum = 0, i;
    printf("Enter 5 daily sales progress: \n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &sales[i]);
    }
    printf("Sum of the total sales = %d", sum_array(sales, 5));
    getch();
    return 0;
}