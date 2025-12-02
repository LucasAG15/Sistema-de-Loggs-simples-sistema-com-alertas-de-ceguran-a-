#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "logger.h"

static FILE *logFile = NULL;

void initLogger(const char *filename) {
    logFile = fopen(filename, "a");
    if (!logFile) {
        printf("Erro ao abrir arquivo de logs!\n");
        exit(1);
    }
}

char* getTimestamp() {
    static char buffer[30];
    time_t t = time(NULL);
    struct tm *tm_info = localtime(&t);
    strftime(buffer, 30, "%Y-%m-%d %H:%M:%S", tm_info);
    return buffer;
}

void logMessage(LogLevel level, const char *message) {
    const char *levelStr[] = {"INFO", "WARN", "ERROR"};

    fprintf(logFile, "[%s] %s: %s\n", getTimestamp(), levelStr[level], message);
    fflush(logFile);
}

void closeLogger() {
    if (logFile)
        fclose(logFile);
}
