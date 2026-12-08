#include<stdio.h>
int main()
{
    int n,i,pos,newMarks;

    scanf("%d",&n);

    int marks[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&marks[i]);
    }
    scanf("%d",&pos);

    scanf("%d",&newMarks);

    if(pos>=1&& pos<=n)
    {
        marks[pos-1]=newMarks;
    }
    for(i=0;i<n;i++)
    {
        printf("%d",marks[i]);

        
    }
    return 0;
}