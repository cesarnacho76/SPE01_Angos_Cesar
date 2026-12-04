#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <windows.h>


volatile sig_atomic_t segundos = 0;

void manejador_alarma(int signum) {
    if (segundos > 0) {
        printf("Faltan %d segundos...\n", segundos);
        segundos--;
    } else {
        printf("BOOM\n");
        exit(0);
    }
}

int main(int argc, char *argv[]) {
    
    if (argc != 2) {
        fprintf(stderr, "Uso: %s <segundos>\n", argv[0]);
        return 1;
    }

    int tiempo = atoi(argv[1]);
    if (tiempo <= 0) {
        fprintf(stderr, "Por favor, ingrese un numero entero mayor a 0.\n");
        return 1;
    }

    segundos = tiempo;

    
    while (1) {
        Sleep(1000);           
        manejador_alarma(0);  
    }

    return 0;
}
