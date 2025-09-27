#include <stdio.h>

int main() {
    int a,b,c = 0;
   
    printf("Enter the variable a : \n");
    scanf("%d", &a);
    printf("Enter the variable b : \n");
    scanf("%d", &b);
    printf("Enter the variable c : \n");
    scanf("%d", &c);
   
    int discriminant = ((b*b)-(4*a*c));
    if (discriminant > 0) {
        printf("Two Real Roots \n");
    }
    else if (discriminant == 0){
        printf("One Real Root");
    }
    else {
        printf("Imaginary Roots");
    }
    return 0;
}