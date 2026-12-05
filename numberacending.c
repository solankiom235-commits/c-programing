

#include<stdio.h>

int main() {
    int a, b, temp;
    
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }    
    printf("the numbers in ascending order are: %d %d",a, b);
    return 0;
}
