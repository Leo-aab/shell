#include "shell.h"


//contador de argumentos
int main (int ac, char **av){
    // Ignora o argumento 'ac' (contador de argumentos)
    (void)ac;
    int status; // variável para guardar o status do processo filho

// processo filho
    if(fork()==0){
        execvp(av[1],av+1);  // 'execvp' substitui o processo atual pelo programa passado em 'av[1]'

    }

    wait(&status);
    return EXIT_SUCCESS; //finalizando processo pai
}
