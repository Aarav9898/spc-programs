#include<stdio.h>
int main()
{
int number;
printf("enter number:");
scanf("%d",&number);
(number %2==0)? printf("%d is even",number): printf("%d id odd",number);
    
    return 0;
}