#include<stdio.h>
int main(){
    int i,j,a[3][3],s1=0,s2=0,s3=0;
    printf("enter the matrix elements");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    for(j=0;j<3;j++){
        s1=s1+a[0][j];
    }
     for(j=0;j<3;j++){
        s2=s2+a[1][j];
    }
     for(j=0;j<3;j++){
        s3=s3+a[2][j];
    }
    printf("s1=%d\t",s1);
     printf("s2=%d\t",s2);
      printf("s3=%d\t",s3);
return 0;
}