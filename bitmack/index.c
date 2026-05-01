//format we use rthe & for checking the flag, | for combining the flags and | + - for removing the condition or the flag 

#include <stdio.h>

#define READ  (1 << 0)
#define WRITE  (1 << 1)
#define EXECUTE  (1 << 2)

int main(){
    int permissions = 0;

permissions |= READ | WRITE;

if(permissions & WRITE){
    printf("You have also the writting permission");

}

permissions &= ~WRITE;

printf("Permissions: %d\n", permissions);


    return 0;
}