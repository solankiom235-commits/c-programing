#include<stdint.h>

int main()     
{
    int i, n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++)
    {
        if(i%5==0 && i%3==0)
        printf("%d\n",i);
    }
    return 0;
}
