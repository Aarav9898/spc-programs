#include<stdio.h>
int main()
{
    double a,b;

    printf("enter two numbers:");
    scanf("%lf %lf", &a,&b);

    if (a>b)
    {
        printf("%f is greater",a);
    }
    else if (b>a){
        printf("%f is greater",b);
    }
    else 
    {
        printf("both numbers are equal");
    }
    return 0;
}