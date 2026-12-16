#include<stdio.h>
void main(){
    int n;
    printf("enter the students count:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
    printf("enter register num to register:");
    scanf("%d",&arr[i]);
    }
    printf("enter roll num to search:");
    int target,flag=0;
    scanf("%d",&target);
    for(int j=0;j<n;j++){
        if(target==arr[j]){
            target=1;
            break;
        }
    }
    if(target==1){
        printf("roll no already register");
    
}else{
    printf("roll no not register");
}
}