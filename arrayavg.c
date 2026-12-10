#include <stdio.h>
 int main()
 {
    int avg, sum = 0, i, marks[30];
    for (i = 0; i <= 29; i++)
    {
        printf("enter marks of student");
        scanf ("%d",&marks[i]);
    }
    for ( i=0; i <= 29; i++)
    {
        sum += marks[i];
    }
        avg = sum / 30;
        printf("average marks of student is %d", avg);
        return 0;
 }
