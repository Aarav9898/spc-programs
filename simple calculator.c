#include<stdio.h>
int main()
{
    float a,b;
    float c,d,f,g;
    printf("\nenter first number a:");
    scanf("%f",&a);

    printf("enter second number b:");
    scanf("%f",&b);
c= a+b;
d=a-b;
f=a*b;
g=a/b;

printf("\n addition=%f",c);
printf("\n subtraction=%f",d);
printf("\n multiplication=%f",f);
printf("\n division=%f",g);
return 0;


}