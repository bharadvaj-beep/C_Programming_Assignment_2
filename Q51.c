#include<stdio.h>
int main(){
    int i,n;
    printf("how many numbers are you entering ");
    scanf("%d",&n);
    int a[n];
    printf("enter array elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        printf("%d\t",a[i]);
    }
    printf("\n");
    for(i=0;i<n;i++){
        a[i]=a[n-1-i];
printf("%d\t",a[i]);
    }
    return 0;
}