#include<stdio.h>
int main(){
    int i,j,k,n;
    printf("no of rows do you want");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=65+i-1;j<65+i;j++){
            for(k=0;k<i;k++){
                printf("%c",j);
            }
        }
        printf("\n");
    }
    return 0;
}