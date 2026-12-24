#include<stdio.h>
 #include<stdlib.h>
 void main(){
     FILE *ptr;
     ptr=fopen("c:\\users\\mahen\\c\\demo.c","w");
     int num=10; 
     fprintf(ptr,"%d",num);
     fputs("\nmahendran",ptr);
 }
