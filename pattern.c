#include<stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=6;i++)
    {
    for(j=2;j<=i;j+2)
    {
        printf("%d",j);

    }
    printf("\n");
    }
}