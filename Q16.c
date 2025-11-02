#include <stdio.h>

int main() {
    int arr[100];
    int n, value, choice, pos;

    printf("Enter the number of elements in the array (max 99): ");
    scanf("%d", &n);
    if (n < 0 || n >= 100) {
        printf("Invalid size. Must be between 0 and 99.\n");
        return 1;
    }

    printf("Enter %d element(s):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nArray before insertion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");

    printf("Where do you want to insert the new element?\n");
    printf("1. At the front\n");
    printf("2. At the middle (specify position)\n");
    printf("3. At the end\n");
    printf("Enter your choice (1/2/3): ");
    scanf("%d", &choice);

    printf("Enter the value to insert: ");
    scanf("%d", &value);

    if (choice == 1) {
        // insert at front: position = 0
        pos = 0;
    }
    else if (choice == 2) {
        printf("Enter the position for insertion (1 to %d): ", n+1);
        scanf("%d", &pos);
        if (pos < 1 || pos > n+1) {
            printf("Invalid position!\n");
            return 2;
        }
        pos = pos - 1;  // convert to 0‑based index
    }
    else if (choice == 3) {
        // insert at end: position = n
        pos = n;
    }
    else {
        printf("Invalid choice!\n");
        return 3;
    }

    // Shift elements to make room
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }

    // Insert value
    arr[pos] = value;
    n++;  // increment size

    printf("\nArray after insertion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
