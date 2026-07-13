#include <stdio.h>

int main() {
    int frames[10], pages[50];
    int n, f, i, j, k, pos, faults = 0;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    for(i = 0; i < f; i++)
        frames[i] = -1;

    for(i = 0; i < n; i++) {
        int found = 0;

        for(j = 0; j < f; j++) {
            if(frames[j] == pages[i]) {
                found = 1;
                break;
            }
        }

        if(found == 0) {
            faults++;
            int farthest = -1;
            pos = -1;

            for(j = 0; j < f; j++) {
                int next_use = -1;

                for(k = i + 1; k < n; k++) {
                    if(frames[j] == pages[k]) {
                        next_use = k;
                        break;
                    }
                }

                if(next_use == -1) {
                    pos = j;
                    break;
                }

                if(next_use > farthest) {
                    farthest = next_use;
                    pos = j;
                }
            }

            frames[pos] = pages[i];
        }
    }

    printf("Total Page Faults = %d\n", faults);
    return 0;
}