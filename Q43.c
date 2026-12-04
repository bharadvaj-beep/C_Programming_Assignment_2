#include<stdio.h>
int main(){
    int a[10],i,b,sum=0;
    printf("enter the elements");
for(i=0;i<10;i++){
    scanf("%d",&a[i]);
}
for(i=0;i<10;i++){
    printf("%d\t",a[i]);
}
for(b=0;b<10;b++){
    sum=sum+a[b];
}
printf("sum=%d",sum);
return 0;
}