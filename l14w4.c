#include<stdio.h>

int main()
{
    double mid, final, hw, x;

    scanf("%lf", &mid);
    scanf("%lf", &final);
    scanf("%lf", &hw);

    x = mid * 0.4 + final * 0.5 + hw;

    printf("%.2f\n", x);

    if (x >= 50)
    {
        if (x >= 55)
        {
            if (x >= 60)
            {
                if (x >= 70)
                {
                    if (x >= 80)
                    {
                        if (x >= 85)
                        {
                            if (x >= 90)
                            {
                                printf("A\n");
                            }
                            else
                            {
                                printf("B+\n");
                            }
                        }
                        else
                        {
                            printf("B\n");
                        }
                    }
                    else
                    {
                        printf("C+\n");
                    }
                }
                else
                {
                    printf("C\n");
                }
            }
            else
            {
                printf("D+\n");
            }
        }
        else
        {
            printf("D\n");
        }
    }
    else
    {
        printf("F\n");
    }

    return 0;
}
