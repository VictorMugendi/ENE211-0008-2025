#include <stdio.h>
#include <stdlib.h>


int main()
{
    int n, i, j, temp;

    printf("Input the size of array: ");
    scanf("%d", &n);


    int array[n];

    printf("Input %d elements in the array:\n", n);

    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &array[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (array[j] > array[j + 1]) {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;

            }
        }
    }

    printf("\nElements of array in sorted ascending order: ");

    for (i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
