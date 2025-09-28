#include <stdio.h>
int main()
{
    int power;
    char color;

    printf("Traffic Light System\n");
    printf("Power Status: Press 1 for On and 2 for Off:  ");
    scanf("%d", &power);
    if (power == 2)
    {
        printf("Signal Off");
    }
    else if (power == 1)
    {
        printf("Enter Traffic Light Color (R for Red, Y for Yellow, G for Green): ");
        scanf(" %c", &color);

        if (color == 'R' || color == 'r')
        {
            printf("Stop");
        }
        else if (color == 'Y' || color == 'y')
        {
            printf("Caution");
        }
        else if (color == 'G' || color == 'g')
        {
            printf("Go");
        }
        else
        {
            printf("Invalid Color");
        }
    }
    else
    {
        printf("Invalid Number");
    }

    return 0;
}

