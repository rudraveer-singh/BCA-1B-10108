#include <stdio.h>
int main()
{
    int k, l, m, n, o, p;
    for (k = 4; k >= 1; k--)
    {
        for (l = 1; l <= k; l++)
        {
            printf("* ");
        }
        printf("\n");
    }
    for (m = 4; m >= 1; m--)
    {
        for (n = 1; n <= 4; n++)
        {
            if (m == 1 || m == 4 || n == 1 || n == 4)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
    }

    return 0;
}