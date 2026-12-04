#include<stdio.h>
int main(){
  int a[10],i,b=0,c=0;
  printf("ente the elements");
  for(i=0;i<10;i++){
    scanf("%d",&a[i]);
  }
  for(i=0;i<10;i++){
    printf("%d\t",a[i]);
  }
  for(i=0;i<10;i++){
    if(a[i]>0){
        b=b+1;
    }
    else{
        if(a[i]<0){
            c=c+1;
        }
    }
  }
  printf("no of positive numbers=%d\n",b);
  printf("no of negative numbers=%d\n",c);
  printf("no of zero =%d",10-b-c);
  return 0;
}

