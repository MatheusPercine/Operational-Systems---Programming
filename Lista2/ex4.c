// 4. Criar subdiretórios recursivamente
// Crie um programa que recebe um caminho como "pasta1/pasta2/pasta3" e
// cria todos os diretórios faltantes em sequência.

#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>  
#include <sys/types.h>
#include <limits.h>

int main(int argc, char *argv[]){
    if(argc != 2){
        fprintf(stderr, "Uso: %s <caminho de diretorio(s)>", argv[0]);
        return 1;
    }

    char path[PATH_MAX];
    strncpy(path, argv[1], PATH_MAX); //copia para path o argv[1] com limite de tamanho PATH_MAX
    path[PATH_MAX - 1] = '\0';

    char *p = path; //ponteiro para percorrer o caminho, caractere por caractere
    char subpath[PATH_MAX] = "";

    while(*p){


        // strncat(destino, origem, n): concatena até n caracteres da string origem ao final de destino, ou seja, 
        // adiciona o caractere atual *p ao final da string subpath
        // (char[]){*p, '\0'}: cria uma string temporária de 2 caracteres contendo: o caractere atual *p e o terminador \0 (final da string)
        strncat(subpath, (char[]){*p, '\0'}, PATH_MAX - strlen(subpath) - 1);

        if (*p == '/' || *(p+1) == '\0'){

            if (mkdir(subpath, 0755) == -1){
                perror("Erro ao criar diretorio\n");
                return -1;
            }

            printf("Diretorio %s criado com sucesso\n", subpath);
        }

        p++;




    }


    

    return 0;

}