#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int containsDigit(char *s)
{
    while (*s)
    {
        if (isdigit((unsigned char)*s))
            return 1;
        s++;
    }
    return 0;
}

int main()
{
    int n, i, j, k, a;
    char **u;
    char b[100];

    printf("Enter number of usernames: ");
    scanf("%d", &n);

    u = (char **)malloc(n * sizeof(char *));
    if (u == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter username %d: ", i + 1);
        scanf("%99s", b);
        u[i] = (char *)malloc((strlen(b) + 1) * sizeof(char));
        if (u[i] == NULL)
        {
            printf("Memory allocation failed\n");
            return 1;
        }
        strcpy(u[i], b);
    }

    j = 0;
    for (i = 0; i < n; i++)
    {
        if (containsDigit(u[i]))
            free(u[i]);
        else
            u[j++] = u[i];
    }
    n = j;

    printf("\nValid usernames:\n");
    for (i = 0; i < n; i++)
    {
        a = 1;
        for (k = 0; u[i][k] != '\0'; k++)
        {
            if (!isalpha((unsigned char)u[i][k]))
            {
                a = 0;
                break;
            }
        }
        if (a)
            printf("%s\n", u[i]);
    }

    for (i = 0; i < n; i++)
        free(u[i]);
    free(u);

    return 0;
}
