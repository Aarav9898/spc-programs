#include<stdio.h>
void main()
{
    float p,r,t,si,total;

    printf("enter simple interest rate");
    scanf("%f", &p);

    printf("enter rate of interest");
    scanf("%f", &r);

    printf("enter time in years ");
    scanf("%f", &t);
    
    si=p*r*t/100;
    total=p+si;
    printf("simple intrest=%.2f",si);
    printf("total amount=%.2f",total);
    return 0;
}