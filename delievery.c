#include<stdio.h>
int main()
{
    float order, discount=0,delivery, payable;
    int coupon;

    printf("enter order amount:");
    scanf("%f", &order);

    printf("enter coupon (1= yes, 0=no)");
    scanf("%d", &coupon);

if (order >= 500)
delivery =0;
else 
delivery=40;

if (coupon==1){
    discount=order*0.10;

    if(discount>100)
    discount=100;

}
payable= order+ delivery-discount;
if (payable<100)
payable=100;

printf("final payable amount=%.2f\n",payable);
return 0;
}