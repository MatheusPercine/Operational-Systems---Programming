// 3. Navegar para um subdiretório
// Crie um programa que recebe um caminho relativo ou absoluto, muda para
// ele com chdir() e imprime o diretório atual com getcwd().

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>  
#include <sys/types.h>
#include <limits.h> //PATH_MAX

int main (int argc, char *argv[]){
    if( argc != 2){
        fprintf(stderr, "Uso: %s <caminho>\n", argv[0]);
        return 1;
    }

    // tenta mudar de diretorio
    if(chdir(argv[1]) == -1) {
        perror("Erro ao mudar de diretório\n");
        return -1;
    }
    printf ("Sucesso ao mudar para o diretório %s\n", argv[1]);


    //obtem diretorio atual

    char current_path[PATH_MAX];
    if (getcwd(current_path, sizeof(current_path)) == NULL){
        perror("Erro ao obter diretorio atual");
        return -1;
    }
    printf("Diretorio atual: %s\n\n", current_path);


    return 0;
}