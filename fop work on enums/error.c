#include <stdio.h>
enum ErrorCode{
    OK =0, 
    FileNotFound = 1, 
    AccessDenied = 2
};

void output(){
    printf("OK: %d\n", OK);
    printf("File not found: %d\n", FileNotFound);
    printf("Access denied: %d\n", AccessDenied);
};
int main(){

 output();
    return 0;
}