#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i, t = 0, m = 0, c, v;
    int *a;

    printf("Enter number of categories: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));
    if (a == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter stock for category %d: ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++)
    {
        t
