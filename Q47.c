#include<stdio.h>
int main(){
    int i,j,a[10],b[10],c[10];
    printf("enter the first array elements");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("enter the second array elements");
    for(i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
    for(i=0;i<10;i++){
c[i]=a[i]+b[i];
printf("%d ",c[i]);}
return 0;
}