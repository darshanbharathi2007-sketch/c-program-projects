#include<stdio.h>
void main(){
    int i;
    int num[]={1,2,3,4,5};
    int size=sizeof(num)/sizeof(num[0]);
    for(int i=0;i<size;i++){
        printf("%d ",num[i]);
    }
    printf("\n");
    for(int i=size-1;i>0;i--){
        printf("%d",num[i]);
    }
}