#include<stdio.h>
int main(){
    int i,j,n,k,b,c;
    printf("enter no of rows do you want(it should be a odd number)");
    scanf("%d",&n);
    b=(n+1)/2;//b=4
    for(i=1;i<=b;i++){
        for(k=i;k<b;k++){
            printf(" ");
        }
        for(j=1;j<2*i;j++){
            printf("*");
        }
        printf("\n");
    }
    for(i=1;i<b;i++){
        for(j=0;j<i;j++){
            printf(" ");
        }
        for(k=n;k>2*i;k--){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}