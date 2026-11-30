#include <stdio.h>
#include <stdlib.h>


int main()
{
    int n, i, value, position;

    printf("Input the size of array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive size.");
        return 1;
    }

    int array[n + 1];

    printf("Input %d elements in the array:\n", n);

    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &array[i]);
    }

    printf("\nThe current list of the array: ");

    for (i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }

    printf("\nInput the value to be inserted: ");
    scanf("%d", &value);

    printf("Input the position where the value is to be inserted: ");
    scanf("%d", &position);

    if (position < 1 || position > n + 1) {
        printf("Invalid position.");
        return 1;
    }

    for (i = n; i >= position; i--) {
        array[i] = array[i - 1];
    }

    array[position - 1] = value;

    printf("\nAfter inserting the element, the new list is: ");

    for (i = 0; i <= n; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}

