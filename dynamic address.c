#include <stdio.h>
#include<stdlib.h>
int main()
{
   int n=3;
   int arr1[n];
   int *arr2=malloc(n*sizeof(int));
   arr2[0]=10;
   arr2[1]=20;
   arr2[2]=30;
   int *temp=realloc(arr2,5*(sizeof(int)));
   temp[3]=40;
   temp[4]=50;
   printf("%d ",*temp);
   int num=*(temp+1);
   printf("%d\n",num);
   temp++;
   printf("%d",*temp);
}