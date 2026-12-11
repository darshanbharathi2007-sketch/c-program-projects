#include <stdio.h>
#include<math.h>
void main(){
    int n1,n2,result=0,choice;
    printf("enter the number n1:");
    scanf("%d",&n1);
    printf("enter the number n2:");
    scanf("%d",&n2);
    printf("enter the choice 1-add,2-sub,3-multiple,4-divide:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        result=n1+n2;
        printf("addition of two number:%d",result);
        break;
        case 2:
        result=n1-n2;
        printf("subration of two number:%d",result);
        break;
        case 3:
        result=n1*n2;
        printf("multiple of two number:%d",result);
        break;
        case 4:
        result=n1/n2;
        printf("division of two number:%d",result);
        break;
        default:
        printf("invalid choice");
    }
}