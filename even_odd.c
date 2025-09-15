#include<stdio.h>
#include<conio.h>   

void using_modulo(int arr[], int n)
{
    printf("Using Modulo Operator:\n");
    for(int i=0; i<n; i++)
    {
        if(arr[i] % 2 == 0)
            printf("%d is Even\n", arr[i]);
        else
            printf("%d is Odd\n", arr[i]);
    }
}

void using_bitwise(int arr[], int n)
{
    printf("Using Bitwise Operator:\n");
    for(int i=0; i<n; i++)
    {
        if((arr[i] & 1))
            printf("%d is Odd\n", arr[i]);
        else
            printf("%d is Even\n", arr[i]);
    }
}
int main()
{   int n;
    printf("Enter the length of the list: \n");
    scanf("%d", &n);
    int list[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &list[i]);
    }   
    using_modulo(list, n);
    using_bitwise(list, n);
    getch();
    return 0;
}