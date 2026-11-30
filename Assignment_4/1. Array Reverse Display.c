#include <stdio.h>


int main() {
    int n, i;
    int MAX = 100;
    int arr[MAX];

    printf("Enter number of elements to be stored in the array :");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Please enter a number of elements between 1 and %d.\n", MAX);
        return 1;
    }

    printf("Enter the %d number of elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("Element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("The values stored in the array : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nThe values stored in the array in reverse : ");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}