#include<stdio.h>
int main(){
    int marks,income;
    float attendence;
    scanf("%d",&marks);
    scanf("%f",&attendence);
    scanf("%d",&income);
    if(marks>=85 && attendence>=75 && income<=600000){
        printf("Eligible-Merit Scholarship");
    }
    else if(marks>=70 && marks<=84 && attendence>=85 && income<=300000){
        printf("Eligible-Merit Scholarship");
    }
    else {
        printf("Not Eligible-Does Not Meet criteria");
    }
    return 0;
}