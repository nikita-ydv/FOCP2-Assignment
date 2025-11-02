#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of scores: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be a positive integer.\n");
        return 1;
    }

    int scores[n];
    printf("Enter %d scores (integers):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    int even_array[n];   // worst case: all scores even
    int odd_array[n];    // worst case: all scores odd
    int evenCount = 0;
    int oddCount = 0;

    // Traverse and separate
    for (int i = 0; i < n; i++) {
        if (scores[i] % 2 == 0) {
            even_array[evenCount] = scores[i];
            evenCount++;
        } else {
            odd_array[oddCount] = scores[i];
            oddCount++;
        }
    }
     // Print results
    printf("Even scores (%d): ", evenCount);
    for (int i = 0; i < evenCount; i++) {
        printf("%d ", even_array[i]);
    }
    printf("\n");

    printf("Odd scores (%d): ", oddCount);
    for (int i = 0; i < oddCount; i++) {
        printf("%d ", odd_array[i]);
    }
    printf("\n");

    return 0;
}

