#include<stdio.h>
void main(){
    int arr[]={1,2,3,1,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int found=0,flag;
    for(int i=0;i<n;i++){
        flag=0;
        for(int j=0;j<n;j++){
            if(i!=j&&arr[i]==arr[j]){
            flag=0;
            break;
        }
    }
    if(flag==0){
        printf("found:%d\n",arr[i]);
        flag=1;
        break;
    }
}
if(!found){
    printf("no unique\n");
}
}