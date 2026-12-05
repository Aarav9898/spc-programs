#include<stdio.h>
#include<math.h>

int main()
{
    double num, power;
    printf("enter a number");
    scanf("%lf",&num);

    printf("enter power: ");
    scanf("%lf", &power);


    printf("square root:%.2f\n",sqrt(num));
    printf("power:%.2f\n",pow(num,power));
    printf("absolute value:%.0f\n", fabs(num));
}