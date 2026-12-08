#include<stdio.h>
#define largest(a,b,c) ((a>b&&a>c)?a:(b>c?b:c))

int main()
{
    int a,b,c;
    printf("enter three numbers:");
    scanf("%d %d %d", &a,&b,&c);

    printf("largest=%d",largest(a,b,c));
    return 0;
}