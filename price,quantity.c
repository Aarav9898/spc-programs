#include<stdio.h>
int main()
{
    float price1,price2,price3;
    int quantity1,quantity2,quantity3;
    float total1,total2,total3,finalbill;

    printf("enter price and quantity of product 1:");
    scanf("%f %d", &price1, &quantity1);

    printf("enter price and quantity of product 2:");
    scanf("%f %d", &price2, &quantity2);

    printf("enter price and quantity of product 3:");
    scanf("%f %d", &price3, &quantity3);

    total1 = price1*quantity1;
    total2 = price2*quantity2;
    total3 = price3*quantity3;
    finalbill= total1+total2+total3;

    printf("\ntotal cost of product 1=%.2f", total1);
    printf("\ntotal cost of product 2=%.2f", total2);
    printf("\ntotal cost of product 3=%.2f", total3);

    printf("\nfinalbill=%.2f", finalbill);
    return 0;
}
