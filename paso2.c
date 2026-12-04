#include <stdio.h>
#include <windows.h>


VOID CALLBACK despertador(LPVOID lpArgToCompletionRoutine, DWORD dwTimerLowValue, DWORD dwTimerHighValue) {
    printf("RIIING. Alarma activada en Windows.\n");
}

int main() {
    
    HANDLE temporizador = CreateWaitableTimer(NULL, TRUE, NULL);
    
        LARGE_INTEGER tiempo;
    tiempo.QuadPart = -30000000LL; 

    printf("1. Entrando en estado Dormido...\n");

    
    SetWaitableTimer(temporizador, &tiempo, 0, despertador, NULL, FALSE);

        SleepEx(INFINITE, TRUE);

    printf("2. El estado dormido ha terminado. Saliendo del programa.\n");

   
    CloseHandle(temporizador);
    return 0;
}
