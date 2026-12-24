#include <stdio.h>
int add(int a, int b);

int main() {
    int sum = add(5, 3);
    printf("Sum: %d\n", sum); // Output: Sum: 8
    return 0;
}

int add(int a, int b) {
    return a + b;
}
