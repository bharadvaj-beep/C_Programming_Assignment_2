#include<stdio.h>
int main(){
    int n,i,j,k,temp,x;
    printf("enter the size of array");
    scanf("%d",&n);
    int a[n];
    printf("enter the array elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++){
        temp=a[i];
        k=i;
        for(j=i+1;j<n;j++){
          if(temp>a[j]){
            temp=a[j];
            k=j;
          }
        }
        x=a[i];
     a[i]=temp;
     a[k]=x;
    }
    printf("after sorting(selection sort):\n");
   for(i=0;i<n;i++){
    printf("%d  ",a[i]);
   }
   return 0;
}