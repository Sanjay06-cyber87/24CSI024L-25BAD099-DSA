#include <stdio.h>

int main() {
    int n, p;

    printf("Enter N and P: ");
    scanf("%d %d", &n, &p);

    int arr[n];

    printf("Enter the energy costs: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int start = 0;
    int current_sum = 0;
    int max_length = 0;

    for (int end = 0; end < n; end++) {
        current_sum += arr[end];

        while (current_sum > p && start <= end) {
            current_sum -= arr[start];
            start++;
        }

        int length = end - start + 1;

        if (length > max_length) {
            max_length = length;
        }
    }

    printf("Max Length: %d", max_length);

    return 0;
}