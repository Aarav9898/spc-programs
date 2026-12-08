#include<stdio.h>
#include<math.h>

int main() {
    double n, result;

    scanf("%lf", &n);

    result = pow(n,2);

    printf("%.2lf", result);

    return 0;
}