#include <stdio.h>
#include <string.h>

struct Item
{
    char name[20];
    int price;
};

void merge(struct Item arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    struct Item L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2)
    {
        if (L[i].price <= R[j].price)
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(struct Item arr[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

int main()
{
    struct Item cart[] = {
        {"Laptop", 55000},
        {"Mouse", 500},
        {"Keyboard", 1500},
        {"Keyboard", 15000},
        {"Headphone", 2000},
        {"Monitor", 12}};

    int n = sizeof(cart) / sizeof(cart[0]);

    mergeSort(cart, 0, n - 1);

    printf("\n--- Sorted Items by Price ---\n");
    for (int i = 0; i < n; i++)
        printf("%s : %d\n", cart[i].name, cart[i].price);

    printf("\nCheapest Item: %s (%d)\n",
           cart[0].name, cart[0].price);

    printf("Costliest Item: %s (%d)\n",
           cart[n - 1].name, cart[n - 1].price);

    // Median price
    float median;
    if (n % 2 == 0)
        median = (cart[n / 2 - 1].price + cart[n / 2].price) / 2.0;
    else
        median = cart[n / 2].price;

    printf("Median Item Price: %.2f\n", median);

    return 0;
}
