#include<stdio.h>
#include<conio.h>


int sentinel_search(int arr[], int n, int key){
    int last = arr[n-1];
    arr[n-1] = key;
    int i=0;
    while(arr[i] != key){
        i++;
    }
    arr[n-1] = last;
    if(i<n-1 || arr[n-1] == key)
        return i;
    return -1;
}
int main(){
    int n,key,flag=0;
    printf("Enter number of customers: ");
    scanf("%d", &n);
    printf("Enter customer ID to be searched: ");
    scanf("%d", &key);
    int custID[n];
    printf("Enter the customer IDs:");
    for(int i=0; i<n; i++){
        scanf("%d", &custID[i]);
    }
    for(int i=0; i<n; i++){
        if(custID[i] == key){
            printf("Customer ID %d found at position %d", key, i);
            flag = 1;
            break;
        }
    }

    sentinel_search(custID, n, key);
    if(flag == 0)
        printf("Customer ID %d not found", key);    
    else
        printf("\nUsing Sentinel Search, Customer ID %d found at position %d", key, sentinel_search(custID, n, key));


    return 0;
    getch();
}
