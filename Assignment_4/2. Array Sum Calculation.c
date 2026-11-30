#include <stdio.h>


int main() {
    int n, i;
    int MAX = 100;
    int arr[MAX];
    int sum = 0;

    printf("Input the number of elements to be stored in the array :");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Please enter a valid number of elements between 1 and %d.\n", MAX);
        return 1;
    }

    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        sum += arr[i];
    }

    printf("Sum of all elements stored in the array is : %d\n", sum);

    return 0;
}