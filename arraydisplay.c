#include <stdio.h>
int display(int n){
    int i ;
    char arr[n];
    printf("enter the array element: ");
    for (i=0;i<=n;i++){
        scanf("%d",&arr[i]);
    } for (i=0;i<=n;i++){
        printf("element %d = %c\n",i,arr[i]);
         
    }
    
} 
   int main(){
   int size;
 printf("enter the size of array");
 scanf("%d",&size);
 display(size);
 return 0; 
}
