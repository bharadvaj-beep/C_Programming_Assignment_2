#include<stdio.h>
int main(){
    int i,j,a[3][3];
    printf("enter the matrix elements");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&a[i][j]);
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            a[i][j]=a[j][i];
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
return 0;
}