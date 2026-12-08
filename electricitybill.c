#include<stdio.h>
int main()
{
    int units;
    float rate,electricitybill;

    printf("enter number of units consumed:");
    scanf("%d", &units);

    printf("enter the rate:");
    scanf("%f", &rate);

    electricitybill=units*rate;
    printf("electricitybill=%.2f",electricitybill);
    return 0;
}