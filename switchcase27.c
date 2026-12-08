#include<stdio.h>
int main()
{
int marks;
printf("enter marks (0-100):");
scanf("%d",&marks);
switch(marks/10){
    case 10:
     case 9:
    printf("grade A:");
    break;
    case 8:
    printf("grade B:");
    break;
    case 7:
    printf("grade c:");
    break;
    case 6:
    printf("grade d:");
    break;
    default:
    printf("grade f:");
    
    break;
    }
    return 0;
}