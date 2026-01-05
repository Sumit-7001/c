#include <stdio.h>
void swap(int arr[], int a, int b)
{
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}
void insertionsort(int arr[], int n)
{
    int j,key;
    for (size_t i = 1; i <= n-1; i++)
    {
        key=arr[i];
        j=i-1;
        while(j>=0&&arr[j]>key){
            arr[j+1]=arr[j];
            j--; 
        }
        arr[j+1]=key;
    }
}

void printarr(int arr[], int n)
{
    for (size_t i = 0; i < n; i++)
    {
        printf("%d   ", arr[i]);
    }
}
int main() 
{
    int arr[] = {20, 49, 75, 83, 78, 85, 64, 98};
    int n = sizeof(arr) / sizeof(int);
    printf("%d\n", n);
    printarr(arr, n);
    insertionsort(arr, n);
    printf("\n");
    printarr(arr, n);
    return 0;
}