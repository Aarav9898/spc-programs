#include<stdio.h>
int main()
{
    int n,i;
    int s[20];
    printf("Enter the elements of array:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&s[i]);

    }
    printf("\nArray elements are:");
    for(i=0;i<n;i++)
    {
        printf("%d ",s[i]);
    }
    return 0;
}
