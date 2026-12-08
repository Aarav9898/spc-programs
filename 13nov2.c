#include<stdio.h>
int main()
{
    int capacity,rounds;
    int leaving,joining;
    int players=0;
    scanf("%d",&capacity);
    scanf("%d",&rounds);
    for(int i=1;i<=rounds;i++)
    {
        scanf("%d %d",&leaving,&joining);
        players=players-leaving+joining;


    }
    printf("%d",players);
    return 0;
}