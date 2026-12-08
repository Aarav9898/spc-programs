#include<stdio.h>
int main()
{
    int n,rounds,on,off;
    int currentpassengers=0,peakoccupancy=0;
    scanf("%d",&n);
    for(int i=1;i<n;i++)
    {
        scanf("%d %d",&off,&on);
        currentpassengers=currentpassengers-off+on;
        if(currentpassengers>peakoccupancy){
            peakoccupancy=currentpassengers;
        }
    }
    printf("%d\n",peakoccupancy,currentpassengers);
    return 0;
}