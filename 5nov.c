#include<stdio.h>
int main()
{
    int i,j,sp=0,n=5;
    
    for(i=n;i>=1;i--)
    {
    
        for(j=1;j<=i;j++)
        {
        printf("%d",j);
    }
    for(j=1;j<=sp;j++)
    {
        printf(" ");

    }
    for(j=1;j>=1;j--)
    {
        printf("%d",j);
    }
    sp=sp+2;
    printf("\n");
}
return 0;
}