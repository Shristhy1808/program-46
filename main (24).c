#include <stdio.h>

// Function to rotate array left
void rotateLeft(int arr[], int n, int d) {
    int i, j, temp;
    for (i = 0; i < d; i++) {
        temp = arr[0];
        for (j = 0; j < n - 1; j++) {
            arr[j] = arr[j + 1];
        }
        arr[n - 1] = temp;
    }
}

// Function to rotate array right
void rotateRight(int arr[], int n, int d) {
    int i, j, temp;
    for (i = 0; i < d; i++) {
        temp = arr[n - 1];
        for (j = n - 1; j > 0; j--) {
            arr[j] = arr[j - 1];
        }
        arr[0] = temp;
    }
}

int main() {
    int arr[50], n, i, d, choice;

    printf("Enter number of elements (max 50): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number of positions to rotate: ");
    scanf("%d", &d);

    printf("Enter choice (1 for Left, 2 for Right): ");
    scanf("%d", &choice);

    if (choice == 1)
        rotateLeft(arr, n, d);
    else if (choice == 2)
        rotateRight(arr, n, d);
    else {
        printf("Invalid choice!\n");
