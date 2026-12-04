// Calculate amount using compound interest 

#include <stdio.h>
#include <math.h>  // For pow()
int main() {
    double principal, rate, time, amount;
    scanf("%lf %lf %lf", &principal, &rate, &time);
    amount = principal * pow((1 + rate / 100.0), time);
    printf("%.1lf\n", amount);
    return 0;
}