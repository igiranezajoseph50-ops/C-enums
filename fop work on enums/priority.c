#include <stdio.h>
enum priority{
    Low = 10,
    Medium = 20,
    High = 30,
    Extra
};
int main(){
   printf("Low, Status code: %d\n", Low);
   printf("Medium, Status code: %d\n", Medium);
   printf("High, Status code: %d\n", High);
   printf("Extra, Status code: %d\n", Extra);
   
    return 0;
}