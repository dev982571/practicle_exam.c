#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter Size: ");
    scanf("%d", &n);

    int a[n];
    int *ptr = a;

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Squares:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", (*(ptr+i)) * (*(ptr+i)));
    }

    return 0;
}