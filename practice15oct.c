#include<stdio.h>
int main()
{
float basic,hra,da,gross;
printf("Enter a basic salary:");
scanf("%f",&basic);
hra=basic*.20;
da= basic*.40;
gross=basic+hra+da;

printf("Hra=%.2f\n",hra);
printf("DA=%.2f\n",da);
printf("GROSS=%.2f\n",gross);
    return 0;
}