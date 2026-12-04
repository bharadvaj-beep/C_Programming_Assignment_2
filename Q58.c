#include<stdio.h>
int main(){
    int i,j,n,count=0;
    printf("enter the size of array");
    scanf("%d",&n);
    int a[n];
    printf("enter the array elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter the require element");
    scanf("%d",&j);
    for(i=0;i<n;i++){
        if(a[i]==j){
            printf("element found at index %d\n",i);
            count=1;
        }
    }
    if(count==0){
        printf("element not found");
    }
    return 0;
}