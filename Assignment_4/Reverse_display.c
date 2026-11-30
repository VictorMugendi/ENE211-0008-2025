#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int i;
    printf("Input number of elements to store in the array:");
    scanf("%d",&n);

    int reverse[n];

    printf("Input %d number of elements in the array:\n",n);

    for(i = 0; i < n; i++){
        printf("element - %d :", i);
        scanf("%d", &reverse[i]);
    }

     printf("\nThe values stored in the array are: ");
     for (i = 0; i < n; i++) {
        printf("%d ", reverse[i]);
    }

    printf("\nThe values stored in the array in reverse are: ");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", reverse[i]);
    }




    return 0;
}
