#include <stdio.h>

int main(){
    
    int num [5] = {5, 10, 15, 20, 25};
    printf("Elements of the array are:\n");
    int i;
    for( i = 0; i < 5; i++){
        printf("%d ", num[i]);
    }
    return 0;
}
