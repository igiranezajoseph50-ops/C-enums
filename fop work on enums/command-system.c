#include <stdio.h>


enum Command { CMD_START, CMD_STOP, CMD_PAUSE, CMD_RESTART };

int main() {
    int input;
   
    while(1) {
        printf("Enter command (0:Start, 1:Stop, 2:Pause, 3:Restart, -1:Exit): ");
        scanf("%d", &input);
        if(input == -1) break;

        switch(input) { 
            case CMD_START: printf("Action: Starting...\n"); break; 
            case CMD_STOP: printf("Action: Stopping...\n"); break;
            default: printf("Action: Processing command %d\n", input);
        }
    }
    return 0;
}