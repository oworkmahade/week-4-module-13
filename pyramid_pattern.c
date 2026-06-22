#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int count = 1;
    int space_count = n - 1;
    // line print
    for (int line = 1; line <= n; line++)
    {

        // space print
        for (int space = 1; space <= space_count; space++)
        {
            printf(" ");
        }
        // star print
        for (int star = 1; star <= count; star++)
        {
            printf("*");
        }
        count += 2;
        space_count--;
        printf("\n");
    }

    return 0;
}