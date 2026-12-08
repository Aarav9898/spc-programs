#include<stdio.h>
int main()
{
int bill,latepayment;
printf("Enter bill amount:");
scanf("%d",&bill);
printf("latepayment?");
scanf("%d",&latepayment);
(latepayment==1)?printf("late payment surcharge=100\n final bill=%d",bill+100):printf("final bill=%d", bill);

    return 0;


}