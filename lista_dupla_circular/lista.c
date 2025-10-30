#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funcoeslista.h"

int main(){
    int escolha,fim=0,pos;
    Lista*lista = malloc(1*sizeof(lista));
    lista->cabeca = NULL;
    lista->rabo = NULL;
    lista-> tamanho = 0;
    char musica[50];
    while(fim != 1248){
        printf("\n-------------------------------\n");
        printf("| M E N U   P R I N C I P A L |\n");
        printf("-------------------------------\n");
        printf("\n\n╔═══╗\n");
        printf("║███║\n");
        printf("║(O)║ ♫ ♪ ♫ ♪\n");
        printf("╚═══╝\n\n\n");
        printf("1 - mostrar playlist\n");
        printf("2 - adicionar música no inicio\n");
        printf("3 - adicionar música no meio\n");
        printf("4 - adicionar música no final\n");
        printf("5 - remover música\n");
        printf("6 - sair\n");
        printf("\nESCOLHA: ");
        scanf("%d",&escolha);
        system("clear");
        switch(escolha){
            case 1: 
                playlist(lista);
                break;
            case 2:
                printf("qual o nome da música?\n");
                scanf(" %49[^\n]",musica);
                adicionar_inicio(lista,musica);
                break;
            case 3:
                printf("qual o nome da música?\n");
                scanf(" %49[^\n]",musica);
                if (lista->tamanho == 0) {
                    printf("A playlist está vazia. A música será adicionada no início.\n");
                    adicionar_inicio(lista, musica);
                    break;
                }
                mostrar(lista);
                while(1){
                    printf("em qual posição da playlist você quer adicionar?\n");
                    scanf("%d",&pos);
                    if(pos < 1 || pos > lista->tamanho){
                        printf("posição inválida, escolha uma posiçaão válida!\n");
                    }
                    else{
                        break;
                    }
                }
                adicionar_meio(lista,musica,pos);
                break;
            case 4:
                printf("qual o nome da música?\n");
                scanf(" %49[^\n]",musica);
                adicionar_final(lista,musica);
                break;
            case 5:
                if(lista->cabeca == NULL){
                    printf("Playlist vazia!\n");
                    break;
                }
                while(1){
                    mostrar(lista);
                    printf("em qual posição da playlist você quer remover?\n");
                    scanf("%d",&pos);
                    if(pos < 1 || pos > lista->tamanho){
                        printf("posição inválida, escolha uma posiçaão válida!\n");
                    }
                    else{
                        break;
                    }
                }
                remover_meio(lista,pos);
                break;
            case 6:
                fim = 1248;
                break;
            default:
                printf("escolha inválida!\n");
                break;
        }
    }
    return 0;
}