#include <stdio.h>

void printarr(int arr[], int n)
{
    for (size_t i = 0; i < n; i++)
    {
        printf("%d   ", arr[i]);
    }
}
int main()
{
    int arr1[] = {6, 7, 8, 9, 10};
    int arr2[] = {1, 2, 3, 4, 5};

    int n = sizeof(arr1) / sizeof(int);
    int m = sizeof(arr2) / sizeof(int);

    int arr3[m + n];

    int i = 0, j = 0, k  = 0;
    while (i < n && j < m)
    {
        if (arr1[i] < arr2[j])
        {
            arr3[k] = arr1[i];
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }
    while (i < n)
    {
        arr3[k++] = arr1[i++];
    }
    while (j < m)
    {
        arr3[k++] = arr2[j++];
    }

    printarr(arr3, n + m);
    return 0;
}