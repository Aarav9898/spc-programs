#include<stdio.h>
int main()
{
    int balance, withdrawl;
printf("enter the account balance:");
scanf("%d", &balance);

printf("enter withdrawl amount:");
scanf("%d",&withdrawl);

if (withdrawl %100==0 && withdrawl<=balance)
printf("withdrawl can be processed");
else
printf("withdrawl rejected");
return 0;
}