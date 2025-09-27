#include <stdio.h>

int main() {
    int age = 0;
    printf("Enter Your Age: \n");
    scanf("%d", &age);
    if (age < 5){
        printf("You will get a Free Ticket \n");
    }
    else if (age > 65){
        printf("You will get a Discount on your Ticket \n");
    }
    else{
        printf("You have to pay the Standard rate \n");
    }

    return 0;
}