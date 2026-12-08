#include<stdio.h>
int main()
{
float percentage, attendance;
printf("Enter percentage:");
scanf("%f",&percentage);

printf("Enter attendance:");
scanf("%f",&attendance);
if (percentage>=85 && attendance>=75){
    printf("eligible");
}
else {
    printf("not eligible");


}
    return 0;
}