#include<stdio.h>
int main()
{
    int a=9;
    int b;
    printf ("before decrement:%d\n", a);

    b=a--;

    printf("after decrement :%d\n", a);
    printf("value of b:%d",b);

    return 0;
}