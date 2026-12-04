#include<stdio.h>
int main(){
    int a[10],b[10],i,n;
    printf("enter first array elements");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("enter the second array elements");
    for(i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
    for(i=0;i<10;i++){
        n=a[i];
        a[i]=b[i];
        b[i]=n;}
         printf("after swaping a :\n");
         for(i=0;i<10;i++){
            printf("%d ",a[i]);
         }
         printf("\nafter swaping b:\n");
         for(i=0;i<10;i++){
            printf("%d ",b[i]);
         }
    return 0;
}