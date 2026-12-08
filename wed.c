#include<stdio.h>
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    if(n%3==0)
    {
        printf("multiple of 3");
    }
else
    {
        printf("the number is not multiple of 3");

    }
    return 0;
}