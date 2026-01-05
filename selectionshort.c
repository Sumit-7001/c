#include <stdio.h>
void swap(int arr[], int a, int b)
{
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}

void selectionsort(int arr[], int n)
{
    int temp, minidx;
    for (int i = 0; i < n - 1; i++)
    {
        minidx = i;
        for (int j = i + 1; j < n; j++)
        {

            if (arr[j] < arr[minidx])
            {
                minidx = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minidx];
        arr[minidx] = temp;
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
    int arr[] = {20, 49, 75, 83, 78, 85, 4, 98};
    int n = sizeof(arr) / sizeof(int);
    printf("%d\n", n);
    printarr(arr, n);
    selectionsort(arr, n);
    printf("\n after bubble sort \n");
    printarr(arr, n);

    return 0;
}