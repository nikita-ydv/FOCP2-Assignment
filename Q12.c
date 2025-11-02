#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of students/scores: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of elements. Please enter a positive integer.\n");
        return 1;
    }

    int scores[n];
    printf("Enter %d scores:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Initialize min and max to the first element
    int min = scores[0];
    int max = scores[0];

    // Traverse the rest of the array
    for (int i = 1; i < n; i++) {
        if (scores[i] > max) {
            max = scores[i];
        }
        if (scores[i] < min) {
            min = scores[i];
        }
    }

    printf("Maximum score is: %d\n", max);
    printf("Minimum score is: %d\n", min);

    return 0;
}
