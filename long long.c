#include<stdio.h>

int main()
{
    long long customernumber;
    float amount, finalamount;
    int days;

    printf("Enter customer number:");
    scanf("%lld",&customernumber);

    printf("Enter recharge amount:");
    scanf("%f", &amount);

    printf("Enter validity days:");
    scanf("%d",&days);

    finalamount=amount+5;
    printf("\n---Recharge details---\n");
    printf("Customer number:%lld\n",customernumber);
    printf("Recharge amount:%.2f\n",amount);
    printf("Validity:%d days\n",days);
    printf("Service charge:RS.5.00\n");
    printf("Final amount:%.2f\n",finalamount);
    return 0;
}