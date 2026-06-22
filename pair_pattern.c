#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    int x;
    scanf("%d", &x);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("array is: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    int flag = 0;
    printf("\n");
    printf("sum is: %d", x);

    printf("\n");
    printf("pair is: \n");
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] + a[j] == x)
            {
                flag = 1;
                printf("%d %d\n", a[i], a[j]);
            }
        }
    }
    printf("\n");
    if (flag == 0)
    {
        printf("No\n");
    }
    return 0;
}