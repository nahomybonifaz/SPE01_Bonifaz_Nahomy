#include <stdio.h>
#include <windows.h>
int main() {
 printf("1. Entrando en estado Dormido (Asleep)...\n");
 system("pause"); // El proceso se suspende indefinidamente
 printf("Este mensaje nunca se mostrará.\n");
 return 0;
}