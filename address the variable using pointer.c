#include<stdio.h>
 #include<stdlib.h>
 void main(){
     int a, b;
     int arr[]={10, 20, 30, 50};
     int *ptr=arr;
     printf("%p ",ptr);
     ptr++;
     printf("%p ",ptr);
     int arr1[]={10, 20, 30};
     int *ptr1=arr1;
     printf("%p ",ptr1);
     ptr1++;
     printf("%p ",ptr1);
     ptr1++;
     printf("%p ",ptr1);
     ptr1++;
     printf("%p ",ptr1);
     ptr1++;
     printf("%p \n",ptr1);
     
     int*p = malloc(8);
     printf("%p ",p);
     p++;
     printf("%p ",p);
     p++;
     printf("%p ",p);
     p++;
     printf("%p ",p);
     p++;
     printf("%p \n",p);
 
 }
