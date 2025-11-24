#include<stdio.h>
#include<string.h>

int main(){
    char password[5];
    printf("enter the passdigit: ");
    scanf("%s", password);

    while (1) {
        char tmppass[5];
        printf("enter the correct passdigit: ");
        scanf("%s", tmppass);

        if (strcmp(tmppass,password) == 0) {
            printf("condition satisfied and you may now have access");
            break;
        }
    }

    return 0;
}
