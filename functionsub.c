#include<stdio.h>
int sub (int x, int y);

int main() 
{ 
    int a, b,sum; 
    printf("Enter two numbers: "); 
    scanf("%d %d", &a, &b); 
    sum = sub(a, b);
    printf("Difference: %d\n", sum); 
    return 0; 
}
int sub(int x, int y) 
{ 
    int d = x - y;
    return d; 
}
