#include <stdio.h>

enum traffic{
    Red,
    Yellow,
    Green
};

int main(){
    enum traffic choice = Red;

    switch(choice){
        case Red:
        printf("Stop\n");
        break;
          case Green:
          printf("Go\n");
            case Yellow:
            printf("Ready\n");
              default:
              printf("Invalid traffic light\n");
    }
    return 0;
}