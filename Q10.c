#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of students.\n");
        return 1;
    }

    int marks[n];
    printf("Enter the marks of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    int target = 99;
    int count = 0;

    // Optional: capture the student‐positions (1‐based) who scored 99
    int positions[n];  // worst‐case every student scored 99
    for (int i = 0; i < n; i++) {
        if (marks[i] == target) {
            positions[count] = i + 1;  // storing 1‐based student index
            count++;
        }
    }

    if (count > 0) {
        printf("Number of students who scored %d: %d\n", target, count);
        printf("They are at position(s): ");
        for (int i = 0; i < count; i++) {
            printf("%d", positions[i]);
            if (i < count - 1) {
                printf(", ");
            }
        }
        printf("\n");
    } else {
        printf("No student scored %d.\n", target);
    }

    return 0;
}
