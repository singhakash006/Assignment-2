#include<stdio.h>
#include<conio.h>   


void create_array(char *arr, int n)
{
    char rev[n];
    for(int i=0; i<n; i++)
    {
        rev[i] = arr[n-i-1];
    }
    rev[n] = '\0';
    printf("%s", rev);
}
int main()
{   
    int n;
    printf("Enter the length of username: \n");
    scanf("%d", &n);
    char user[n];
    printf("Enter a username: \n");
    scanf("%s", user);
    printf("Reversed username by creating :");
    create_array(user, n);
    printf("\n");
    //now reverse the string inplace
    int i=0, j= n-1;
    for(i=0; i<j; i++, j--)
    {
        char temp = user[i];
        user[i] = user[j];
        user[j] = temp;
    }

    printf("Reversed username by inplace: %s", user);
    
    getch();
    return 0;
}