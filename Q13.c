#include <stdio.h>

int findPeak(int arr[], int n) {
    if (n == 0) {
        return -1;  // no elements
    }
    if (n == 1) {
        return 0;   // the single element is a peak by definition
    }

    // Check first element as a special case
    if (arr[0] >= arr[1]) {
        return 0;
    }
    // Check last element as a special case
    if (arr[n-1] >= arr[n-2]) {
        return n-1;
    }

    // Check for any middle element that satisfies arr[i] >= arr[i-1] && arr[i] >= arr[i+1]
    for (int i = 1; i < n-1; i++) {
        if (arr[i] >= arr[i-1] && arr[i] >= arr[i+1]) {
            return i;
        }
    }

    return -1;  // theoretically should not happen for a valid array
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int peakIndex = findPeak(arr, n);
    if (peakIndex != -1) {
        printf("A peak element is arr[%d] = %d\n", peakIndex, arr[peakIndex]);
    } else {
        printf("No peak element found.\n");
    }

    return 0;
}
