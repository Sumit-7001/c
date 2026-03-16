#include <stdio.h>

// Function to swap two variables
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n;
    printf("Enter Number of Processes: ");
    scanf("%d", &n);

    int b[n], p[n], index[n];

    // Input burst time and priority
    for (int i = 0; i < n; i++)
    {
        printf("Enter Burst Time and Priority Value for Process %d: ", i + 1);
        scanf("%d %d", &b[i], &p[i]);
        index[i] = i + 1;
    }

    // Sorting based on priority (Higher number = Higher priority)
    for (int i = 0; i < n; i++)
    {
        int max = p[i];
        int pos = i;

        for (int j = i + 1; j < n; j++)
        {
            if (p[j] > max)
            {
                max = p[j];
                pos = j;
            }
        }

        swap(&p[i], &p[pos]);
        swap(&b[i], &b[pos]);
        swap(&index[i], &index[pos]);
    }

    int t = 0;
    printf("\nOrder of Process Execution:\n");

    for (int i = 0; i < n; i++)
    {
        printf("P%d is executed from %d to %d\n", index[i], t, t + b[i]);
        t += b[i];
    }

    printf("\nProcess Id  Burst Time  Wait Time  Turnaround Time\n");

    int wait_time = 0;
    for (int i = 0; i < n; i++)
    {
        printf("P%d\t\t%d\t\t%d\t\t%d\n",
               index[i], b[i], wait_time, wait_time + b[i]);

        wait_time += b[i];
    }

    return 0;
}



