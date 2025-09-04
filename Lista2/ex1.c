// Crie um programa que receba uma lista de nomes de diretórios pela
// linha de comando e crie todos com permissões 0755.

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>  
#include <sys/types.h>

int main(int argc, char *argv[]){

    if(argc < 2){
        fprintf(stderr, "Uso: %s <nome do diretorio1> <nome do diretorio2> ... \n", argv[0]);
        return 1;
    }

    mode_t permissions = 0755;

    for (int i = 1; i < argc; i++) {

        if (mkdir(argv[i], permissions) == -1) {
            perror("Erro ao criar diretório");
            return -1;
        }
        printf("Diretorio %s criados com sucesso\n", argv[i]);
    }

    return 0;
}