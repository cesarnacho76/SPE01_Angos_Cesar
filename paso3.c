#include <stdio.h>
#include <windows.h>

// Evento global para despertar al programa principal (reemplaza a pause())
HANDLE hEventoDespertar;

// Esta función se ejecutará automáticamente cuando llegue la alarma
VOID CALLBACK despertador(PVOID lpParam, BOOLEAN TimerOrWaitFired) {
    printf("RIIING. Alarma de Windows activada.\n");
    
    // Activamos el evento para desbloquear WaitForSingleObject() en el main
    SetEvent(hEventoDespertar);
}

int main() {
    HANDLE hTimer = NULL;

    
    hEventoDespertar = CreateEvent(NULL, TRUE, FALSE, NULL);

    printf("1. Entrando en estado Dormido...\n");

    
    CreateTimerQueueTimer(
        &hTimer,                
        NULL,                   
        despertador,            
        NULL,                   
        3000,                   
        0,                      
        WT_EXECUTEINTIMERTHREAD 
    );

        WaitForSingleObject(hEventoDespertar, INFINITE);

    printf("2. La espera ha terminado. Saliendo del programa.\n");

    
    DeleteTimerQueueTimer(NULL, hTimer, NULL);
    CloseHandle(hEventoDespertar);

    return 0;
}
