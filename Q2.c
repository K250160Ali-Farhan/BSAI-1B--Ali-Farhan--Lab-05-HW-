#include <stdio.h>

int main() {
    int power = 0;
    char lightColor;
    printf("Enter '1' if the power is on and '0' if the power is off: \n");
    scanf("%d", &power);
   
    if (power==1){
        printf("Enter the light color: 'R', 'G', 'Y' \n");
        scanf(" %c", &lightColor);
        if (lightColor == 'R'){
            printf("Stop\n");
        }
        else if (lightColor == 'Y'){
            printf("Caution \n");
        }
        else if (lightColor == 'G'){
            printf("Go\n");
        }
    }
    else{
        printf("Signal Off\n");
    }
    return 0;
}