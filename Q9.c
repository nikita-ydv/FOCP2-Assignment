#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int target = 99;
    int index = -1;  // will hold the index of first occurrence if found

    // Linear search for first occurrence of 99
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            index = i;     // store the index (0-based)
            break;         // break immediately so it's first occurrence
        }
    }

    if (index != -1) {
        printf("First occurrence of %d is at index %d (0-based) or position %d (1-based).\n",
               target, index, index+1);
    } else {
        printf("The value %d was not found in the array.\n", target);
    }

    return 0;
}
