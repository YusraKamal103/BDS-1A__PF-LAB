#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int n, i, t = 0, m = 0, l = 0, k;
    char **f;
    char b[1000];
    char *p;

    printf("Enter number of feedback entries: ");
    scanf("%d", &n);
    getchar();

    f = (char **)malloc(1 * sizeof(char *));
    if (f == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter feedback %d: ", i + 1);
        fgets(b, sizeof(b), stdin);
        b[strcspn(b, "\n")] = '\0';

        if (i > 0)
        {
            f = (char **)realloc(f, (i + 1) * sizeof(char *));
            if (f == NULL)
            {
                printf("Memory allocation failed\n");
                return 1;
            }
        }

        f[i] = (char *)malloc((strlen(b) + 1)
