#include<stdio.h>
int main()
{
int i,j,sp,n=5,x=1;
sp=n-1;
for(i=1;i<=n;i++)
{
    for(j=1;j<=sp;j++)
    {
        printf(" ");
    }
    for(j=i;j<=x;j++)
    {
        printf("%d",j);
    }
    for(j=x-1;j>=i;j--)
    {
        printf("%d",j);
    }
    sp=sp-1;
    x=x+2;
    printf("\n");
}
return 0;
}