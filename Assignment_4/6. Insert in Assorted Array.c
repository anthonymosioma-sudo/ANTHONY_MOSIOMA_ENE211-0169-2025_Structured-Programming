#include <stdio.h>

int main() {
    int MAX = 100;
    int n, i, val, pos;
    int arr[MAX];

    printf("Input the size of array : ");
    scanf("%d", &n);

    if (n <= 0 || n >= MAX) {
        printf("Please enter a valid size between 1 and %d.\n", MAX - 1);
        return 1;
    }

    printf("Input %d elements in the array in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted : ");
    scanf("%d", &val);

    printf("Input the Position, where the value to be inserted :");
    scanf("%d", &pos);

    if (pos < 0 || pos > n) {
        printf("Invalid position! Enter an index between 0 and %d.\n", n);
        return 1;
    }

    printf("The current list of the array : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    for (i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n++;

    printf("\nAfter Insert the element the new list is : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}