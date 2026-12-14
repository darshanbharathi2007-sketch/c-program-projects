#include <stdio.h>
#include <stdbool.h>
void main() {
    int num[]={1, 2, 3, 4, 5};
    int size=sizeof(num)/sizeof(num[0]);
    int key=4;
    bool found=false;
    for (int i=0;i<size;i++) {
        if (num[i]==key) {
            found=true;
            break;
            }
    }
    if(found)
    {
        printf("true\n");
    } else
    {
      printf("false\n");
    }
    
}
  