#include<stdio.h>
int calsum(int x, int y);

int main() 
{ 
    int a, b,sum; 
    printf("Enter two numbers: "); 
    scanf("%d %d", &a, &b); 
    sum = calsum(a, b);
    printf("Sum: %d\n", sum); 
    return 0; 
}
int calsum(int x, int y) 
{ 
    int d = x * y;
    return d; 
}
