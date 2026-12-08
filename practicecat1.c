#include<stdio.h>

int main()
{
    float price, discount,original,discountamount,finalamount;
    int quantity;
    printf("Enter price per item:");
    scanf("%f",&price);

    printf("Enter quantity:");
    scanf("%d",&quantity);

    printf("Enter discount percentage:");
    scanf("%f", &discount);

    original=price*quantity;
    discountamount=original*discount/100;
    finalamount=original-discountamount;

    printf("original Amount=%.2f\n", original);
    printf("Discount Amount=%.2f\n",discountamount);
    printf("Final amount=%.2f\n", finalamount);
    return 0;
}