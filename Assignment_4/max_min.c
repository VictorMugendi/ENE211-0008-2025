#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;

    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);


    int array[n];

    printf("Input %d elements in the array:\n", n);

    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &array[i]);
    }

    int max = array[0];
    int min = array[0];


    for (i = 1; i < n; i++) {

        if (array[i] > max) {
            max = array[i];
        }

        if (array[i] < min) {
            min = array[i];
        }
    }

    printf("\nMaximum element is : %d", max);
    printf("\nMinimum element is : %d", min);

    return 0;
}
