#include <stdio.h>

enum days{
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

int main(){
    

    for(enum days i = MONDAY; i <= SUNDAY; i++){
        
        printf("%dn", i);
    }
    return 0;
}