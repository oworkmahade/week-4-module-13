#include <stdio.h>
int main()
{
    int n, star;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {

        for (star = 1; star <= i; star++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}