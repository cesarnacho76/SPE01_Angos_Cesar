#include <stdio.h>
#include <windows.h> // Librería nativa de Windows (reemplaza a unistd.h)

int main() {
    printf("1. Entrando en estado Dormido (Asleep) en Windows...\n");
    
    // Suspende el hilo/proceso indefinidamente sin consumir CPU
    Sleep(INFINITE); 
    
    printf("Este mensaje nunca se mostrara.\n");
    return 0;
}
