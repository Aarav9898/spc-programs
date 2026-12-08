#include<stdio.h>
int main()
{
    int i,n,rev=0,digit;
    scanf("%d",&n);
    for(i=n;i>0;i/10)
    {
        digit=i%10;
        rev=rev*10+digit;

    }
    printf("rev=%d",rev);
}