#include <stdio.h>
#include <stdbool.h>
int fact(int n,int i,int res){
    if(i==n+1)
    res=res*i;
    i++;
    fact(n,i,res);
}

void main(){
    int n=5,i=n,res=1;
fact(n,i,res);
printf("%d",fact(n,i,res));
}