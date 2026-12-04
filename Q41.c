#include<stdio.h>
int main(){
    int i,j,n,k;
    printf("no of rows do you want");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(k=i;k<=n-1;k++){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        for(j=i-1;j>0;j--){
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}