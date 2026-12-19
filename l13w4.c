#include<stdio.h>

int main()
{
    char name[100], sex;
    int height, weight, ideal;

    scanf("%s", name);
    scanf(" %c", &sex);
    scanf("%d", &height);
    scanf("%d", &weight);

    if (sex == 'M' || sex == 'm')
    {
        ideal = height - 105;
    }
    else
    {
        ideal = height - 110;
    }

    if (weight < ideal)
    {
        printf("%s, your ideal weight is %d kg, you are %d kg underweight.\n", name, ideal, ideal - weight);
    }
    else if (weight > ideal)
    {
        printf("%s, your ideal weight is %d kg, you are %d kg overweight.\n", name, ideal, weight - ideal);
    }
    else
    {
        printf("%s, your ideal weight is %d kg, your weight is ideal.\n", name, ideal);
    }

    return 0;
}
