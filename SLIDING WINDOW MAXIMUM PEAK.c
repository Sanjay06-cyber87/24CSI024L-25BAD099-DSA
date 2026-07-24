#include <stdio.h>

int main() {
    int n, k;

    printf("Enter N and K: ");
    scanf("%d %d", &n, &k);

    int arr[n];
    int deque[n];

    printf("Enter the array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int front = 0;
    int rear = -1;

    printf("Sliding window maximums: ");

    for (int i = 0; i < n; i++) {

        // Remove elements smaller than or equal to current element
        while (rear >= front && arr[deque[rear]] <= arr[i]) {
            rear--;
        }

        // Add current index
        deque[++rear] = i;

        // Remove indices outside the current window
        while (rear >= front && deque[front] < i - k + 1) {
            front++;
        }

        // Print maximum when window is complete
        if (i >= k - 1) {
            printf("%d ", arr[deque[front]]);
        }
    }

    return 0;
}