#include <stdio.h>
void swap(int arr[], int a, int b)
{
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}

void bubbleshort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {

            if (arr[j] > arr[j + 1])
            {
                swap(arr, j, j + 1);
            }
        }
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
    

    return 0;
}