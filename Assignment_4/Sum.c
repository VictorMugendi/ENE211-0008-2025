
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int i;
    int sum = 0;

    printf("Input number of elements to store in the array: ");
    scanf("%d", &n);

    int array[n];

    printf("Input %d number of elements in the array:\n", n);

    for(i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &array[i]);
    }

    printf("\nThe values stored in the array are: ");

    for(i = 0; i < n; i++) {
        printf("%d ", array[i]);
        sum = sum + array[i];
    }

    printf("\nThe sum of values stored in the array is: %d", sum);

    return 0;
}
