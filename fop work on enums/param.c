#include <stdio.h>

enum code{
    Sucess,
    NotFound,
    Error
};

void getStatusCode(enum code status){
    switch(status){
        case Sucess:
        printf("Operation successfull done\n");
        break;
          case NotFound:
          printf("The operation not found..\n");
          break;
            case Error:
            printf("There is still an error..\n");
            break;
              default:
              printf("No choice found...0");
    }
}

int main(){
    getStatusCode(Sucess);
    getStatusCode(NotFound);
    getStatusCode(Error);
    return 0;
}