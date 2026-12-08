#include<stdio.h>
#define fahrenheit(c) ((9*(c))/5 + 32)

int main()
{
    float c;
    printf("enter tempreature in celcius:");
    scanf("%f", &c);

    printf("tempreature in fahrenheit=%.2f", fahrenheit(c));
    return 0;
}