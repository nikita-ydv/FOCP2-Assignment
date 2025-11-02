#include <stdio.h>
#include <math.h>

// Helper function to check if a number is prime
int isPrime(int num) {
    if (num <= 1) {
        return 0;   // numbers ≤ 1 are not prime
    }
    if (num == 2) {
        return 1;   // 2 is prime
    }
    if (num % 2 == 0) {
        return 0;   // other even numbers are not prime
    }
    int limit = (int) sqrt(num);
    for (int i = 3; i <= limit; i += 2) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Invalid array size. Must be > 0.\n");
        return 1;
    }
    
    int arr[n];
    printf("Enter %d integer(s):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int primeCount = 0;
    for (int i = 0; i < n; i++) {
        if ( isPrime(arr[i]) ) {
            primeCount++;
        }
    }
    
    printf("Number of prime elements in the array: %d\n", primeCount);
    return 0;
}
