#include <stdio.h>
#include <string.h>


enum LogLevel { Debug, Info, Warning, ErrorLevel, Invalid = -1 };
const char* logStrings[] = {"Debug", "Info", "Warning", "Error"};


const char* logLevelToString(enum LogLevel level) {
    return logStrings[level];
}


enum LogLevel stringToLogLevel(char* str) {
    for(int i = 0; i < 4; i++) {
        if(strcmp(str, logStrings[i]) == 0) return (enum LogLevel)i;
    }
    return Invalid; 
}