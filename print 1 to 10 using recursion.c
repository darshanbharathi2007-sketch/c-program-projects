#include <stdio.h>
#include <stdbool.h>
void print(int i,int n){
if(i==n){
    return;
}
printf("%d\n",i);
print(i-1,n);
}
void main(){
    int i=10,n=0;
    print(i,n);
}