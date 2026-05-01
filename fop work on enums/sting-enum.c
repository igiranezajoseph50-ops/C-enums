#include <stdio.h>
#include <string.h>

enum Colors{
    Red,
    Green,
    Orange
};

char *colorStrings[] = {"Red", "Green", "Orange"};

int main(){
    char input[40];
    printf("Enter the color you want to see it's code(Red, Green, Orange)");
    scanf("%s", input);

    int foundValue = -1;
    for(int i = 0; i < 3; i++){
        if(strcmp(input, colorStrings[i]) == 0){
            foundValue = i;
            break;
        }
    }

    if(foundValue != -1){
        printf("The status code of your string is %d\n", foundValue);
    }
    else{
        printf("Invalid color...\n");
    }
    return 0;
}