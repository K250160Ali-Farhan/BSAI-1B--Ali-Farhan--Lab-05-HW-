#include <stdio.h>

int main() {
    int hasPrerequisite = 0;
    int isCourseFull = 0;
   
    printf("Do you have the prerequisites for the following course: '0' for No, '1' for Yes \n");
    scanf("%d", &hasPrerequisite);
    printf("Is the course Full ? \n");
    scanf("%d", &isCourseFull);
    if (hasPrerequisite == 1){
       
        if (isCourseFull == 0){
            printf("Cannot enroll: course is full \n");
        }
        else{
            printf("Enrolled Successfully\n");
        }
    }
    else if (hasPrerequisite == 0 && isCourseFull == 0){
            printf("Cannot enroll: prerequisite missing and course is full.\n");
        }
    else{
        printf("Cannot enroll: prerequisite missing \n");
    }
   
   

    return 0;
}