#include<stdio.h>
int main(){
    int i,j,n,count;
    printf("enter the size of array");
    scanf("%d",&n);
    int a[n],b=0;
    printf("enter the array elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
   for(i=0;i<n;i++){
    count=0;
    for(j=i-1;j>=0;j--){
        if(a[i]==a[j]){
            count=1;
        }
    }
    if(count==0){
        b=0;
        for(j=0;j<n;j++){
            if(a[i]==a[j]){
                b=b+1;
            }
        }
        printf("occurrence of %d =%d\n",a[i],b);
    }
   } 
   return 0;
}