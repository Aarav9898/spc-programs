#include<stdio.h>
int main()
{
    int a=5;
    int b;

    printf("before increment:%d\n", a);
    b=++a;

    printf("after increment:%d\n",a);
    printf("value of b:%d",b);
    return 0;
}