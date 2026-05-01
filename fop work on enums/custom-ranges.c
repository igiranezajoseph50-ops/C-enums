#include <stdio.h>

enum httpStatus{
    Ok = 200,
    BadRequest = 400,
    NotFound = 404,
    InternalServerError = 500
};

void categories(int code){
    if(code >=200 && code < 300){
        printf("Category: Success\n");
    }
    else if(code >= 400 && code < 500){
        printf("Category: Client Error\n");

    }
    else if(code >= 500 && code < 600){
        printf("Category: Server Error\n");
    }
}

int main(){
    categories(Ok);
    categories(404);
    return 0;
}