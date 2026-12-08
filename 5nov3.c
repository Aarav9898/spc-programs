#include<stdio.h>
int main()
{
    int i,j,n,sp,st;
    printf("\n Enter the value of n:");
    scanf("%d",&n);
    sp=n-1;
    st=1;
    for(i=1;i<=n;i++)
    {
    for(j=1;j<=sp;j++)
    {
        printf(" ");
    }
    for(j=1;j<=st;j++)
    {
        printf("*");
    }
    sp=sp-1;
    st=st+2;
    printf("\n");
    }
    return 0;
}