#include <stdio.h>
 #include <unistd.h>

int main()
{
    int default_pass = 123, user_pass = 0, count = 3;

    while (1) {
        printf("enter the user password: ");
        scanf("%d", &user_pass);

        if (user_pass == default_pass) {
            printf("you unlock\n");
            break;
        }

        count--;
        if (count == 0) {
            printf("try again after 10 sec\n");
            sleep(10000);  
            count = 3;    
        }
        else {
            printf("wrong pass, %d attempt left\n", count);
        }
    }
    return 0;
}