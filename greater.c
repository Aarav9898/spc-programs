#include<stdio.h>
int main()
{
    int num1,num2,greater;
    printf("enter number1:");
     scanf("%d",&num1);

    printf("enter number2:");
    scanf("%d",&num2);

    greater=(num1>num2) ? num1 : num2;
    printf("greater number=%d",greater);
    return 0;
}

