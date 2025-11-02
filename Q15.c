#include <stdio.h>

void rotateByOne(int arr[], int n) {
    if (n <= 1) {
        // nothing to do
        return;
    }
    int last = arr[n - 1];       // store the last element
    for (int i = n - 1; i > 0; i--) {
        arr[i] = arr[i - 1];     // shift right
    }
    arr[0] = last;               // put last element in front
}

int main() {
    // Example 1
    {
        int arr1[] = {1, 2, 3, 4, 5};
        int n1 = sizeof(arr1) / sizeof(arr1[0]);
        printf("Original arr[] = {");
        for (int i = 0; i < n1; i++) {
            printf("%d", arr1[i]);
            if (i < n1 - 1) printf(", ");
        }
        printf("}\n");
        rotateByOne(arr1, n1);
        printf("Output arr[] = {");
        for (int i = 0; i < n1; i++) {
            printf("%d", arr1[i]);
            if (i < n1 - 1) printf(", ");
        }
        printf("}\n\n");
    }

    // Example 2
    {
        int arr2[] = {2, 3, 4, 5, 1};
        int n2 = sizeof(arr2) / sizeof(arr2[0]);
        printf("Original arr[] = {");
        for (int i = 0; i < n2; i++) {
            printf("%d", arr2[i]);
            if (i < n2 - 1) printf(", ");
        }
        printf("}\n");
        rotateByOne(arr2, n2);
        printf("Output arr[] = {");
        for (int i = 0; i < n2; i++) {
            printf("%d", arr2[i]);
            if (i < n2 - 1) printf(", ");
        }
        printf("}\n");
    }

    return 0;
}

