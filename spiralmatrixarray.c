#include<stdio.h>
int main()
{
    int a[10][10];
    int r,c;
    int top=0,bottom,left=0,right;
    printf("Enter rows and column:");
    scanf("%d %d",&r,&c);
    bottom=r-1;
    right=c-1;

    printf("Enter matrix elements:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d ",&a[i][j]);
        }
    }
    printf("Spiral matrix:\n");
    while(top<=bottom && left<=right)
    {
        for(int i=left;i<=right;i++)
        printf("%d",a[i][right]);
        right--;
        if(top<=bottom)
        {
            for(int i=right;i>=left;i--)
            printf("%d",a[bottom][i]);
            bottom--;
        }
        if(left<=right)
        {
            for(int i=bottom;i>=top;i--)
            printf("%d ",a[i][left]);
            left++;
        }
    }
    return 0;
}