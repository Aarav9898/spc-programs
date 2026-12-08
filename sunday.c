#include<stdio.h>
int main(){
int a,b,c,d,e,f;
printf("enter first number:");
scanf("%d", &a);

printf("enter second number:");
scanf("%d", &b);

c=a+b;
d=a-b;
e=a*b;
f=a/b;
printf("\naddition=%d",c);
printf("\nsubtraction=%d",d);
printf("\nmultiplication=%d",e);
printf("\ndivison=%d",f);
return 0;
}
