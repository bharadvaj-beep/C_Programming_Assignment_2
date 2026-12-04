#include<stdio.h>
int main(){
    int i,j,n,c,count;
    printf("enter the size of array");
    scanf("%d",&n);
    int a[n];
    printf("enter the array elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    do{
        for(i=0;i<n-1;i++){
            count=0;
            if(a[i]>a[i+1]){
                c=a[i];
                a[i]=a[i+1];
                a[i+1]=c;
                count=1;
            }
        }
    }while(count==1);
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}