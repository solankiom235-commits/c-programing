#include<stdio.h>
#include<math.h>
double x(double n)
{
    double value;
    value = sqrt(n);
    return value;
}
int main()
{
    double result;
    double a;
    printf("Enter a number: ");
    scanf("%lf", &a);
    result = x(a);
    printf("The value of x is: %lf\n", result);
    return 0;
}
