#include<stdio.h>

int main()
{
    double a, b, result;
    char op;

    scanf("%lf", &a);
    scanf("%lf", &b);
    scanf(" %c", &op);

    if (op == '+')
    {
        result = a + b;
        printf("%.2f\n", result);
    }
    else if (op == '-')
    {
        result = a - b;
        printf("%.2f\n", result);
    }
    else if (op == '*')
    {
        result = a * b;
        printf("%.2f\n", result);
    }
    else if (op == '/')
    {
        if (b == 0)
        {
            printf("cannot divide by zero\n");
        }
        else
        {
            result = a / b;
            printf("%.2f\n", result);
        }
    }
    else if (op == '%')
    {
        if ((int)b == 0)
        {
            printf("cannot divide by zero\n");
        }
        else
        {
            result = (int)a % (int)b;
            printf("%.2f\n", result);
        }
    }

    return 0;
}
