#include<stdio.h>
#include<stdlib.h>
int main(){
     int n=2;
     int arr1[n];
      int *arr2=malloc(n*sizeof(int));
     
       int *temp=realloc(arr2,5*(sizeof(int)));
     
       printf("%d ",*temp);
       int num =*(temp++);
       printf("%d\n",arr2[1]);
       free(arr2);
       arr2=NULL;
       
       printf("%d",arr2[1]);
}
