#include<stdio.h>
int factorial(int);
int main()
{
    int n,result;
    printf("\n Enter a number:");
    scanf("%d",&n);
    result=factorial(n);
    printf("\n factorial is %d",result);
    return 0;
}

int factorial(int x)
{
int i,fact=1;
for(i=1;i<=x;i++)
{
    fact= fact*i;
}
return fact;
}








