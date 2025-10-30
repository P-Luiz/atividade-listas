#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "duplaencadeada.h"

void inserir_inicio(no **lista, int num) {
    no *novo = malloc(sizeof(no));
    if (novo != NULL) {
        novo->ponto = num;
        novo->proximo = *lista;
        novo->anterior = NULL;
        if (*lista != NULL)
            (*lista)->anterior = novo;
        *lista = novo;
    } else {
        printf("Erro de alocação!\n");
    }
}

void inserir_final(no **lista, int num) {
    no *aux, *novo = malloc(sizeof(no));
    if (novo != NULL) {
        novo->ponto = num;
        novo->proximo = NULL;
        if (*lista == NULL) {
            novo->anterior = NULL;
            *lista = novo;
        } else {
            aux = *lista;
            while (aux->proximo)
                aux = aux->proximo;
            aux->proximo = novo;
            novo->anterior = aux;
        }
    } else {
        printf("Erro de alocação!\n");
    }
}
void inserir_meio(no **lista, int num, int ant) {
    no *aux, *novo = malloc(sizeof(no));
    if (novo != NULL) {
        novo->ponto = num;
        novo->proximo = NULL;      
        novo->anterior = NULL;

        if (*lista == NULL) {
            *lista = novo;
        } else {
            aux = *lista;
            // procura o ponto de referência
            while (aux->ponto != ant && aux->proximo != NULL)
                aux = aux->proximo;

            // se o ponto de referência não for encontrado, insere no fim
            if (aux->ponto != ant) {
                printf("valor de referencia nao encontrado,inserindo novo numero no final da lista...");
                aux->proximo = novo;
                novo->anterior = aux;

            } else {
                novo->proximo = aux->proximo;
                if (aux->proximo != NULL)
                    aux->proximo->anterior = novo;
                novo->anterior = aux;
                aux->proximo = novo;
            }
        }
    } else {
        printf("Erro de alocação!\n");
    }
}


no* remover(no **lista, int num) {
    no *aux = *lista, *remover = NULL;
    while (aux && aux->ponto != num)
        aux = aux->proximo;
    if (aux) {
        remover = aux;
        if (aux->anterior)
            aux->anterior->proximo = aux->proximo;
        else
            *lista = aux->proximo;
        if (aux->proximo)
            aux->proximo->anterior = aux->anterior;
    }
    return remover;
}

no* buscar(no **lista, int num) {
    no *aux = *lista;
    while (aux && aux->ponto != num)
        aux = aux->proximo;
    return aux;
}

void imprimir(no *lista) {
    if(lista==NULL)
        printf("lista vazia!\n");
    printf("\n\tLista: ");
    while (lista) {
        printf("%d ", lista->ponto);
        lista = lista->proximo;
    }
    printf("\n\n");
}

no* ultimo(no **lista) {
    no *aux = *lista;
    if (!aux) return NULL;
    while (aux->proximo)
        aux = aux->proximo;
    return aux;
}



void pontos(no **lista) {
    int escolha;
    no *aux=*lista;

    do{
        system("clear");
        printf("==========EXIBIR PONTOS DE PARADA==========\n\n");
        printf("1-Automatico\n");
        printf("2-Automatico inversa\n");
        printf("3-Manual\n");
        printf("0-Sair\n");
        scanf("%d",&escolha);
    switch(escolha){
        case 1:
            automatico(lista);
            break;
        case 2:
            automatico_inverso(lista);
            break;
        case 3:
            manual(lista);
            break;
        case 0:
            printf("saindo...\n");
            break;   
        default:
            printf("escolha invalida\n");
            break;
    }
    
    }while(escolha!=0);
    

}
void automatico(no **lista){
    no *aux = *lista;
    if(aux==NULL){
        printf("LISTA VAZIA!\n");
        printf("Pressione ENTER para continuar...");
        getchar(); 
        getchar();
        return;
    }
    while(aux != NULL){
        system("clear");
        printf("============PONTO %d============\n\n",aux->ponto);
        printf("🟧🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟧\n");
        printf("🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟦🟨\n");
        printf("🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟦🟦🟨🟨🟨\n");
        printf("🟥⬛⬛⬛⬛⬛⬛⬛⬛⬛⬛🟦🟦🟨🟨🟨\n");
        printf("🟨🟨🟨🟨⚫🟨🟨🟨🟨🟨🟨🟦🟦🟨⚫🟨\n\n");
        fflush(stdout);
        usleep(1000000);
        aux=aux->proximo;
    }


}

void automatico_inverso(no **lista){

    no *aux = *lista;
    if(aux==NULL){
        printf("LISTA VAZIA!\n");
        printf("Pressione ENTER para continuar...");
        getchar(); 
        getchar();
        return;
    }
    while(aux->proximo!=NULL){
        aux=aux->proximo;
    }
    while(aux!=NULL){
        system("clear");
        
        printf("============PONTO %d============\n\n",aux->ponto);
        printf("      🟧🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟧\n");
        printf("    🟨🟦🟦🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟨\n");
        printf("🟨🟨🟨🟦🟦🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨\n");
        printf("🟨🟨🟨🟦🟦⬛⬛⬛⬛⬛⬛⬛⬛⬛⬛🟥\n");
        printf("🟨⚫🟨🟦🟦🟨🟨🟨🟨🟨🟨⚫🟨🟨🟨🟨\n");
        fflush(stdout);
        usleep(1000000);
        aux=aux->anterior;
        }
}

void manual(no **lista){
    int opcao;
    no *aux = *lista;
    if(aux==NULL){
        printf("LISTA VAZIA!\n");
        printf("Pressione ENTER para continuar...");
        getchar(); 
        getchar();
        return;
    }
     printf("============PONTO %d============\n\n",aux->ponto);
     printf("🟧🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟧\n");
     printf("🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟦🟨\n");
     printf("🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟦🟦🟨🟨🟨\n");
     printf("🟥⬛⬛⬛⬛⬛⬛⬛⬛⬛⬛🟦🟦🟨🟨🟨\n");
     printf("🟨🟨🟨🟨⚫🟨🟨🟨🟨🟨🟨🟦🟦🟨⚫🟨\n\n");
    while(1){
         printf("-----------------------------\n");
         printf("    PECORRENDO PONTOS ...\n");
         printf("-----------------------------\n\n");
         printf("Pontos existentes:\n");
         imprimir(aux);
         printf("Escolha uma opcao:\n");
         printf("1-Voltar\n");
         printf("2-Avancar\n");
         printf("0-Sair\n");
         scanf("%d",&opcao);
        if(opcao==1){
            if(aux->anterior!=NULL){
                aux=aux->anterior;
                system("clear");
                printf("============PONTO %d============\n\n",aux->ponto);
                printf("      🟧🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟧\n");
                printf("    🟨🟦🟦🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟨\n");
                printf("🟨🟨🟨🟦🟦🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨\n");
                printf("🟨🟨🟨🟦🟦⬛⬛⬛⬛⬛⬛⬛⬛⬛⬛🟥\n");
                printf("🟨⚫🟨🟦🟦🟨🟨🟨🟨🟨🟨⚫🟨🟨🟨🟨\n");
            }
            else
                printf("ESSE E O PRIMEIRO PONTO,NAO HA PONTO ANTERIOR\n");
        }
        
        else if (opcao == 2){
            if(aux->proximo){
                aux=aux->proximo;
                system("clear");
                printf("============PONTO %d============\n\n",aux->ponto);
                printf("🟧🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟧\n");
                printf("🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟨🟦🟦🟨\n");
                printf("🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟨🟦🟦🟨🟨🟨\n");
                printf("🟥⬛⬛⬛⬛⬛⬛⬛⬛⬛⬛🟦🟦🟨🟨🟨\n");
                printf("🟨🟨🟨🟨⚫🟨🟨🟨🟨🟨🟨🟦🟦🟨⚫🟨\n\n");
            }
            else
                printf("VOCE JA CHEGOU AO ULTIMO PONTO\n");

        }
        else if(opcao==0){
            printf("Saindo...\n");
            break;
        }
        else{
            printf("OPCAO INVALIDA!\n");
        }

    }

}

    



