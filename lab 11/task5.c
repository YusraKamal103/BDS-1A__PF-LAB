#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int g(char c)
{
    if (isupper((unsigned char)c))
        return 1;
    if (islower((unsigned char)c))
        return 2;
    if (isdigit((unsigned char)c))
        return 3;
    return 4;
}

int main()
{
    int n, i, j, l, x, h = 0;
    char **w;
    char *p;
    float *s;
    char b[100];

    printf("Enter number of participants: ");
    scanf("%d", &n);

    w = (char **)malloc(n * sizeof(char *));
    s = (float *)malloc(n * sizeof(float));
    if (w == NULL || s == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter password pattern: ");
    scanf("%99s", b);
    p = (char *)malloc((strlen(b) + 1) * sizeof(char));
    if (p == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }
    strcpy(p, b);

    for (i = 0; i < n; i++)
    {
        printf("Enter password attempt %d: ", i + 1);
        scanf("%99s", b);
        w[i] = (char *)malloc((strlen(b) + 1) * sizeof(char));
        if (w[i] == NULL)
        {
            printf("Memory allocation failed\n");
            return 1;
        }
        strcpy(w[i], b);

        x = 0;
        for (j = 0; p[j] != '\0' && w[i][j] != '\0'; j++)
        {
            if (g(p[j]) == g(w[i][j]))
                x++;
        }

        l = strlen(p) > strlen(w[i]) ? strlen(p) : strlen(w[i]);
        s[i] = (float)x * 100 / l;

        if (s[i] > s[h])
            h = i;
    }

    printf("\nPattern: %s\n", p);
    for (i = 0; i < n; i++)
        printf("%s - %.2f%%\n", w[i], s[i]);

    printf("\nHighest similarity: %s (%.2f%%)\n", w[h], s[h]);

    for (i = 0; i < n; i++)
        free(w[i]);
    free(w);
    free(s);
    free(p);

    return 0;
}
