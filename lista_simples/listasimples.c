#include <stdio.h>
#include <stdlib.h>
#include "funcoes.h"
#include <string.h>

int main(){
    int fim  = -1,escolha;
    char nome[30];
    int vet[3],pos;
    Lista *lista = malloc(1* sizeof(Lista));
    lista -> cabeca = NULL;
    lista -> final = NULL;
    lista -> tamanho = 0;
    while (fim != 81){
        printf("\n\n\n╔═════════════╗\n");
        printf("  A G E N D A \n");
        printf("╚═════════════╝\n\n\n");
        printf("1 - Ver lista de eventos\n");
        printf("2 - Adicionar evento urgente!\n");
        printf("3 - Adicionar evento normal\n");
        printf("4 - Marcar evento como concluído\n");
        printf("5 - Organizar por data\n");
        printf("6 - Sair\n\n");
        printf("escolha: ");
        scanf("%d",&escolha);
        system ("clear");
        switch(escolha){
            case 1:
                imprimir(lista);
                break;
            case 2:
                printf("Digite o nome do evento: \n");
                scanf(" %29[^\n]",nome);
                printf("agora digite a data do evento!\n");
                while (1){
                    printf("DIA: ");
                    scanf("%d",&vet[0]);
                    if(vet[0]< 1 || vet[0]>31){
                        printf("digite um número válido!\n");
                    }
                    else{
                        break;
                    }
                }
                printf("\n");
                while(1){
                    printf("MÊS: ");
                    scanf("%d",&vet[1]);
                    if(vet[1]<1 || vet[1]>12){
                        printf("digite um mês válido!\n");
                    }
                    else{
                        break;
                    }
                }
                printf("\n");
                printf("ANO: ");
                scanf("%d",&vet[2]);
                printf("\n");
                adicionar_inicio(lista,nome,vet);
                break;
            case 3:
                printf("Digite o nome do evento: \n");
                scanf(" %29[^\n]",nome);
                printf("agora digite a data do evento!\n");
                printf("DIA: ");
                scanf("%d",&vet[0]);
                printf("\n");
                printf("MÊS: ");
                scanf("%d",&vet[1]);
                printf("\n");
                printf("ANO: ");
                scanf("%d",&vet[2]);
                printf("\n");
                adicionar_final(lista,nome,vet);
                break;
            case 4:
                if(lista->cabeca == NULL){
                    printf("Lista vazia!\n");
                    break;
                }
                else{
                    imprimir(lista);
                    while (1){
                        printf("digite a posição do evento concluído:\n");
                        scanf("%d",&pos);
                        if(pos< 1 || pos > lista->tamanho){
                            printf("digite uma posição válida!\n");
                        }
                        else{
                            break;
                        }
                    }
                    remover(lista,pos);
                }
                break;
            case 5:
                ordenar(lista);
                break;
            case 6:
                fim = 81;
                break ;
            default:
                printf("escolha inválida!\n");
                break;
        }
    }
    return 0;
}