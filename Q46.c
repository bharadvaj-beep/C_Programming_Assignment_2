#include<stdio.h>
int main(){
    int i,j,n,max,min;
printf("how many numbers are you entering");
scanf("%d",&n);
int a[n];
printf("enter the numbers");
for(i=0;i<n;i++){
    scanf("%d",&a[i]);
}
max=a[0];
min=a[0];
for(i=0;i<n;i++){
    if(a[i]>max){
        max=a[i];
    }
    if(a[i]<min){
        min=a[i];
    }
}
printf("max=%d",max);
printf("min=%d",min);
return 0;
}