#include <stdio.h>
#include <stdlib.h>
#include "duplaencadeada.h"

int main() {
    int opcao, parada, anterior;
    no *removido, *lista = NULL;

    do {
        printf("------------------------------------------\n");
        printf("|-------SISTEMA DE FILA DE ONIBUS------|\n");
        printf("------------------------------------------\n\n");
        printf("1 - Adicionar nova primeira parada\n");
        printf("2 - Adicionar nova parada ao meio\n");
        printf("3 - Adicionar parada final\n");
        printf("4 - Remover parada\n");
        printf("5 - Buscar ponto\n");
        printf("6 - Exibir paradas\n");
        printf("0 - Sair\n");
        scanf("%d", &opcao);
        system("clear");

        switch (opcao) {
            case 1:
                printf("Digite o numero do ponto:\n");
                scanf("%d", &parada);
                inserir_inicio(&lista, parada);
                break;
            case 2:
                imprimir(lista);
                printf("Digite o numero do novo ponto:\n");
                scanf("%d", &parada);
                printf("Digite o valor de referência:\n");
                scanf("%d", &anterior);
                if(lista==NULL)
                    printf("valor de referencia nao encontrado,inserindo novo numero no final da lista...");
                inserir_meio(&lista, parada, anterior);
                break;
            case 3:
                printf("Digite o numero do novo ultimo ponto:\n");
                scanf("%d", &parada);
                inserir_final(&lista, parada);
                break;
            case 4:
                imprimir(lista);
                printf("Digite o número do ponto que quer remover:\n");
                scanf("%d", &parada);
                removido = remover(&lista, parada);
                if (removido) {
                    printf("Ponto removido: %d\n", removido->ponto);
                    free(removido);
                } else {
                    printf("Ponto não encontrado.\n");
                }
                break;
            case 5:
                printf("Digite o ponto que quer buscar:\n");
                scanf("%d", &parada);
                removido = buscar(&lista, parada);
                if (removido)
                    printf("Ponto encontrado: %d\n", removido->ponto);
                else
                    printf("Ponto não encontrado.\n");
                break;
            case 6:
                pontos(&lista);
                break;
            case 0:
            printf("saindo...\n");
            break;
            default:
                printf("escolha invalida\n");
                break;
            
        }
    } while (opcao != 0);

    return 0;
}