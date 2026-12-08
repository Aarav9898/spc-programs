#include<stdio.h>
int main()
{
    int m1[5][5], m2[5][5];
    int r1,c1,r2,c2,i,j;
    printf("\nEnter the number of rows for m1:");
    scanf("%d",&r1);
    printf("\nEnter the number of cols for m1:");
    scanf("%d",&c1);
    printf("\nEnter the number of rows for m2:");
    scanf("%d",&r2);
    printf("\nEnter the number of cols for m2:");
    scanf("%d",&c2);
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            scanf("%d",&m2[i][j]);
        }
    }
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            printf("%d",m1[i][j]);
        }
        printf("\n");
    }
    for (int i=0;i<r2;i++)
    {
        for (int j=0;j<c2;j++)
        {
            printf("%d",m2[i][j]);
        }
        printf("\n");
    }

    return 0;
}