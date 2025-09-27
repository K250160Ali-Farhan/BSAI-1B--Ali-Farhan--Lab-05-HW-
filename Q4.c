#include <stdio.h>
#include <string.h>

int main() {
    char correctUsername[] = "abc@abc.com";
    char correctPassword[] = "1234";
    char username[100];
    char password[100];
   
    printf("Enter Your Username \n");
    fgets(username, 100, stdin);
    username[strcspn(username, "\n")] = 0;
   
    if (strcmp(correctUsername, username) == 0){
        printf("Enter Your Password\n");
        fgets(password, 100, stdin);
        password[strcspn(password, "\n")] = 0;
       
        if (strcmp(correctPassword, password) == 0){
            printf("Login Successful \n");
        }
        else{
            printf("Incorrect Password \n");
        }
    }
    else{
        printf("Username not found \n");
    }

    return 0;
}
