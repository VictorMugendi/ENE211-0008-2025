
#include <stdio.h>

int main()
{
    int n, i, j;
    int count;

    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);


    int array[n];

    printf("Input %d elements in the array:\n", n);

    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &array[i]);
    }

    printf("\nThe unique elements found in the array are: ");


    for (i = 0; i < n; i++) {

        count = 0;

        for (j = 0; j < n; j++) {

            if (array[i] == array[j]) {
                count++;
            }
        }

        if (count == 1) {
            printf("%d ", array[i]);
        }
    }

    return 0;
}
