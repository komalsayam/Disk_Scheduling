#include <stdio.h> 
#include <stdlib.h>

int main() {
    int n, i, j, head, total = 0, count = 0, min, diff, index;

    printf("Enter number of disk requests: ");
    scanf("%d", &n);

    int request[n], visited[n];
    printf("Enter disk request sequence: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &request[i]);
        visited[i] = 0;
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    while (count < n) {
        min = 9999;
        index = -1;
        for (i = 0; i < n; i++) {
            if (visited[i] == 0) {
                diff = abs(request[i] - head);
                if (diff < min) {
                    min = diff;
                    index = i;
                }
            }
        }
        visited[index] = 1;
        total += min;
        head = request[index];
        count++;
    }

    printf("\n--- SSTF Disk Scheduling Algorithm ---\n");
    printf("Total head movement = %d\n", total);
    printf("Average head movement = %.2f\n", (float)total / n);

    // FCFS implementation
    total = 0;
    printf("\n--- FCFS Disk Scheduling Algorithm ---\n");
    printf("Enter initial head position again: ");
    scanf("%d", &head);

    for (i = 0; i < n; i++) {
        total += abs(request[i] - head);
        head = request[i];
    }

    printf("Total head movement = %d\n", total);
    printf("Average head movement = %.2f\n", (float)total / n);

    return 0;
}
