#include <stdio.h>
enum days{
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY,
};

int output(enum days day){
    if(day == SATURDAY || day == SUNDAY){
        return 0;
    }
    else{
        return 1;
    }
}

int main(){
    enum days selection = MONDAY;
    printf("%d\n", output(selection));
    return 0;
}