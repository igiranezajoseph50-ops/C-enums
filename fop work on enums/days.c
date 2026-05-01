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

int main(){
    printf("Monday, Status code: %d\n", MONDAY);
    printf("Tuesday, Status code: %d\n", TUESDAY);
    printf("Wednesday, Status code: %d\n", WEDNESDAY);
    printf("Thursday, Status code: %d\n", THURSDAY);
    printf("Friday, Status code: %d\n", FRIDAY);
    printf("Saturday, Status code: %d\n", SATURDAY);
    printf("Sunday, Status code: %d\n", SUNDAY);

    return 0;
}