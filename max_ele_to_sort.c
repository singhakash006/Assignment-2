#include<stdio.h>
#include<conio.h> 

void bubblesort(int arr[], int n)
{
    int i, j, temp;
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
int main()
{
    int list[5], sum = 0, i;
    printf("Enter 5 readings: \n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &list[i]);
        sum += list[i];
    }
    bubblesort(list, 5);
    int maxi = list[4];
    
    printf("Maximum Temperature reading is = %d", maxi);
    getch();
    return 0;
}