#include<stdio.h>
int main()
{
int n,i,sum=0,digit;
scanf("%d",&n);
for(i=n;i>0;i/10)
{
    digit=i%10;
    sum=sum+digit;
}
printf("sum=%d",sum);
    return 0;
}