#include<stdio.h>
int main(){
    int i,a[10],b=0;
    printf("enter the elements");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<10;i++){
        printf("%d\t",a[i]);
    }
    for(i=0;i<10;i++){
        if(a[i]%2==0){
            b=b+1;
        }
    }
    printf("no of even numbers=%d\n",b);
    printf("no of odd numbers=%d",10-b);
    return 0;
}