#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

volatile sig_atomic_t tiempo = 0;
void mi_manejador(int s) {
if (tiempo > 0) {
printf("Faltan %d segundos...\n", tiempo);
tiempo--;
alarm(1);
}else{
printf("Boom\n");
exit(0);
}
}

int main(int argc, char *argv[]){
if(argc !=2) {
printf("Uso: %s <segundos>.\n", argv[0]);
return 1;
}
tiempo = atoi(argv[1]);
if (tiempo <= 0) {
printf("El tiempo debe ser un entero positivo.\n");
return 1;
}
signal(SIGALRM, mi_manejador);
alarm(1);

while (1) {
pause();
}
return 0;
}
