#include <stdio.h>
#include <time.h>

int main() {
    time_t tempo_atual;
    struct tm *info_tempo;
    char buffer[80];

    // Obtém o tempo atual
    time(&tempo_atual);

    // Converte para um formato legível
    printf("Tempo atual (em UTC): %s", ctime(&tempo_atual));

    // Obtém informações de tempo local
    info_tempo = localtime(&tempo_atual);

    // Formata a data e hora usando strftime
    strftime(buffer, sizeof(buffer), "Hoje eh %d de %B de %Y, as %H:%M:%S", info_tempo);
    printf("%s\n", buffer);

    return 0;
}