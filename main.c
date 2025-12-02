#include "logger.h"

int main() {
    initLogger("seguranca.log");

    logMessage(INFO, "Sistema iniciado.");
    logMessage(WARN, "Tentativa de acesso suspeita detectada.");
    logMessage(ERROR, "Falha crítica: integridade comprometida!");

    closeLogger();
    return 0;
}


