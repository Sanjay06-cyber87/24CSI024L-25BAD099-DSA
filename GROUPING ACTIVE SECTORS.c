#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the binary array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int count = 0;

    // Count total number of 1s
    for (int i = 0; i < n; i++) {
        if (arr[i] == 1) {
            count++;
        }
    }

    if (count <= 1) {
        printf("Min Swaps: 0");
        return 0;
    }

    // Count 1s in the first window
    int windowOnes = 0;

    for (int i = 0; i < count; i++) {
        if (arr[i] == 1) {
            windowOnes++;
        }
    }

    int maxOnes = windowOnes;

    // Slide the window
    for (int i = count; i < n; i++) {
        if (arr[i] == 1) {
            windowOnes++;
        }

        if (arr[i - count] == 1) {
            windowOnes--;
        }

        if (windowOnes > maxOnes) {
            maxOnes = windowOnes;
        }
    }

    int minSwaps = count - maxOnes;

    printf("Min Swaps: %d", minSwaps);

    return 0;
}