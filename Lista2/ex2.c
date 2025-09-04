// Crie um programa que recebe vários nomes de diretórios e tenta removê-
// los com rmdir(), mostrando mensagem de sucesso ou erro para cada um.

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>  
#include <sys/types.h>


int main(int argc, char *argv[]){

    if( argc < 2) {
        fprintf(stderr, "Uso: %s <diretorio 1> <diretorio 2> ...\n", argv[0]);
        return 1;
    }

    for(int i = 1; i < argc; i++){

        if(rmdir(argv[i]) == -1){
            perror("Erro ao remover diretório\n");
            return -1;
        }

        printf("Sucesso ao remover o diretório %s \n", argv[i]);
    }

    return 0;

}