#include<stdio.h>

int main()
{
    int A, B, C, m, Y;

    scanf("%d %d %d %d", &A, &B, &C, &m);

    if (m > 7)
    {
        Y = A * m * m + B * m + C;
    }
    else if (m == 7)
    {
        Y = A * m * m - B * m - C;
    }
    else
    {
        Y = A * m * m + B * m;
    }

    printf("%d\n", Y);

    return 0;
}
