//converting string to enum

#include <stdio.h>

#include <string.h>

enum Colors{
    RED=10,
    GREEN=20,
    YELLOW=30
};

//array for those colors

char *stringColors[] = {"RED", "GREEN", "YELLOW"};
enum Colors enumValue[] = {RED, GREEN, YELLOW};
int main(){
    char input[50];
    printf("Enter the color(RED, GREEN, YELLOW): ");
    scanf("%s", input);

    int foundValue = -1;

    for(int i = 0; i < 3; i++){
        if(strcmp(input, stringColors[i]) == 0){
               foundValue = enumValue[i];
               break;
        }
    }

    if(foundValue != -1){
        printf("The status code of color is: %d\n", foundValue);
    }
    else{
      printf("Invalid color\n");  
    }
    return 0;
}