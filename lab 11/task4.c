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
        printf("Enter rating count for category %d: ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++)
    {
        t += a[i];
        if (a[i] > a[m])
            m = i;
    }

    printf("Total ratings: %d\n", t);
    printf("Average ratings per category: %.2f\n", (float)t / n);
    printf("Category with highest rating count: %d\n", m);

    printf("Enter category index to update: ");
    scanf("%d", &c);

    if (c >= 0 && c < n)
    {
        printf("Enter new rating count: ");
        scanf("%d", &v);
        a[c] = v;

        t = 0;
        m = 0;
        for (i = 0; i < n; i++)
        {
            t += a[i];
            if (a[i] > a[m])
                m = i;
        }

        printf("Updated total ratings: %d\n", t);
        printf("Updated average ratings per category: %.2f\n", (float)t / n);
        printf("Updated category with highest rating count: %d\n", m);
    }
    else
    {
        printf("Invalid category index\n");
    }

    free(a);
    return 0;
}
