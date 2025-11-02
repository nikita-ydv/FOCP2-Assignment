#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("-1\n");  // no valid elements
        return 0;
    }

    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Array to mark whether this element has been processed as duplicate
    int visited[n];
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    int foundDuplicate = 0;

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        if (visited[i] == 1)
            continue;  // skip if already accounted for

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;  // mark duplicate occurrence
            }
        }
        if (count > 1) {
            // we found this value repeated
            printf("%d ", arr[i]);
            foundDuplicate = 1;
        }
    }

    if (!foundDuplicate) {
        printf("-1");
    }
    printf("\n");

    return 0;
}
