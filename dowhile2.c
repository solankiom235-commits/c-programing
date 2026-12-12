#include <stdio.h>

int main()
{
    int a, sum;

    printf("Enter integers (0 to stop): ");

    sum = 0;

    do
    {
        scanf("%d", &a);
        sum = sum + a;
    }
    while (a != 0);

    printf("Sum of all entered integers is %d\n", sum);

    return 0;
}
