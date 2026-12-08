#include<stdio.h>
int main()
{
    int num;
    printf("enter a number");
    scanf("%d", &num);

    if (num>0)
    printf("number is positive\n");
    else if(num<0)
    printf("number is negeative\n");
    if (num % 2 == 0)
    printf("number is even");
    else
    printf("number is odd");

    return 0;

}