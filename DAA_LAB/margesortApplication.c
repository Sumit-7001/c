// 🫧 In library store, book price and un sorted list design sort based on program to sort the price in acending order
#include <stdio.h>
#include <string.h>
struct Item
{
    char name[50];
    int price;
};
void merge(struct Item arr[], int left, int mid, int right)
{
    int i = left, j = mid + 1, k = left;
    struct Item temp[right + 1];
    while (i <= mid && j <= right)
    {
        if (arr[i].price < arr[j].price)
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }
    while (i <= mid)
        temp[k++] = arr[i++];
    while (j <= right)
        temp[k++] = arr[j++];
    for (i = left; i <= right; i++)
        arr[i] = temp[i];
}
void mergeSort(struct Item arr[], int left, int right)
{
    if (left < right)
    {
        int mid = (left + right) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}
int main()
{
    int n;
    printf("Enter number of books: ");
    scanf("%d", &n);
    struct Item items[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter book %d name: ", i + 1);
        scanf("%s", items[i].name);
        printf("Enter book %d price: ", i + 1);
        scanf("%d", &items[i].price);
    }
    mergeSort(items, 0, n - 1);
    printf("\nSorted books by Price:\n");
    for (int i = 0; i < n; i++)
        printf("%s - %d\n", items[i].name, items[i].price);

    return 0;
}