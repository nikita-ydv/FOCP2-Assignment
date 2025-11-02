#include <stdio.h>

int main() {
    int arr[100];
    int n, choice, pos;

    printf("Enter the number of elements in the array (max 99): ");
    scanf("%d", &n);
    if (n <= 0 || n >= 100) {
        printf("Invalid size. Must be between 1 and 99.\n");
        return 1;
    }

    printf("Enter %d element(s):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nArray before deletion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");

    printf("Where do you want to delete the element?\n");
    printf("1. At the front\n");
    printf("2. At the middle (specify position)\n");
    printf("3. At the end\n");
    printf("Enter your choice (1/2/3): ");
    scanf("%d", &choice);

    if (choice == 1) {
        pos = 0;            // front: index 0
    }
    else if (choice == 2) {
        printf("Enter the position for deletion (1 to %d): ", n);
        scanf("%d", &pos);
        if (pos < 1 || pos > n) {
            printf("Invalid position!\n");
            return 2;
        }
        pos = pos - 1;       // convert to 0‑based index
    }
    else if (choice == 3) {
        pos = n - 1;         // end: last index
    }
    else {
        printf("Invalid choice!\n");
        return 3;
    }

    // Shift elements from pos+1 to end one step to the left
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--; // reduce logical size

    printf("\nArray after deletion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
