//days of the week 

#include <stdio.h>

#define MONDAY     (1 << 0)
#define TUESDAY    (1 << 1)
#define WEDNESDAY  (1 << 2)
#define THURSDAY   (1 << 3)
#define FRIDAY     (1 << 4)
#define SATURDAY   (1 << 5)
#define SUNDAY     (1 << 6)


int main(){
    int daysOfWord = MONDAY | TUESDAY | WEDNESDAY | THURSDAY | FRIDAY;
    if(daysOfWord & THURSDAY){
        printf("Thursday is the day of work...\n");
    }
    else{
        printf("Thursday is not the day of work..\n");
    }
    return 0;
}