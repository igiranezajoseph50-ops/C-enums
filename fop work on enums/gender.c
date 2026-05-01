#include <stdio.h>
 enum gender{
    Male,
    Female,
    Other
 };

 int main(){

    int choice;
    printf("Enter the gender choice integer(0 for Male, 1 for Female, 2 fo Other): ");
    scanf("%d", &choice);
    
    switch(choice){
       case Male:
       printf("Your gender is Male\n");
       break;
          case Female:
          printf("Your gender is Female\n");
          break;
             case Other:
             printf("Your gender is Other thing\n");
             break;
               default:
                printf("Invalid selectionn\n");
    };


    return 0;
 }