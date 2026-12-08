#include<stdio.h>
float area(float);
int main()
{
    float r,result;
    printf("\n enter radius:");
    scanf("%f",&r);
    result=area(r);

    printf("\n Area of circle is %.2f",result);
    return 0;
}

float area(float x)
{
    float a;
    a=3.14*x*x;
    return a;
}