#ifndef LOGGER_H
#define LOGGER_H

typedef enum {
    INFO,
    WARN,
    ERROR
} LogLevel;

void initLogger(const char *filename);
void logMessage(LogLevel level, const char *message);
void closeLogger();

#endif

