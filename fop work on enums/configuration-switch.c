#include <stdio.h>


enum AppConfig { MODE_DEVELOPMENT, MODE_STAGING, MODE_PRODUCTION };


void logMessage(enum AppConfig mode, char* msg) {
    if (mode == MODE_DEVELOPMENT) {
        printf("[DEBUG-CONSOLE]: %s\n", msg); 
    } else {
        printf("[LOG-FILE]: %s\n", msg); 
    }
}