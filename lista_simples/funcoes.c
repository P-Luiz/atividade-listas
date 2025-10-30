#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funcoes.h"

//função para imprimir a lista
void imprimir(Lista*lista){
    if(lista->cabeca == NULL){
        printf("Lista vazia!\n");
        return;
    }
    int cont;
    no *aux = lista -> cabeca;
    cont = 1;
    system("clear");
    printf("            ╔═══════════════╗\n");
    printf("            = E V E N T O S =\n");
    printf("            ╚═══════════════╝\n\n\n");
    printf("-----------------------------------------\n");
    printf("E V E N T O                     | D A T A\n");
    printf("-----------------------------------------\n");
    while (aux != NULL){
        printf("%dº: %-28s| %d/%d/%d\n",cont,aux->evento,aux->data[0],aux->data[1],aux->data[2]);
        cont++;
        aux = aux ->proximo;
    }
    printf("-----------------------------------------\n\n");
}

//função para adicionar nó no inicio da lista
void adicionar_inicio(Lista*lista,char nome[30],int vet[3]){
    no *novo = malloc(1*sizeof(no));
    if (novo == NULL){
        printf("falha na alocação!\n");
        return;
    }
    int i;
    strcpy(novo->evento , nome);
    for(i = 0; i < 3; i++){
        novo -> data[i] = vet[i];
    }
    if(lista->cabeca == NULL){
        novo ->proximo = NULL;
        lista->cabeca = novo;
        lista->final = novo;
        lista -> tamanho ++;
    }
    else{
        novo-> proximo = lista->cabeca;
        lista->cabeca = novo;
        lista -> tamanho ++;
    }
}

//função para adicionar um nó no final da lista
void adicionar_final(Lista*lista,char nome[30],int vet[3]){
    no *novo = malloc(sizeof(no));
    if(novo == NULL){
        printf("falha na alocação!\n");
        return;
    }
    int i;
    strcpy(novo->evento,nome);
    for(i = 0; i < 3; i++){
        novo->data[i] = vet[i];
    }
    if(lista->cabeca == NULL){
        novo-> proximo = NULL;
        lista->cabeca = novo;
        lista->final = novo;
        lista -> tamanho ++;
    }
    else{
        lista->final->proximo = novo;
        novo->proximo = NULL;
        lista->final = novo;
        lista -> tamanho ++;
    }
}

//função para remover um nó da lista
void remover(Lista *lista, int pos){
    no *aux = lista->cabeca;
    no *aux2;
    int cont = 1;
    // se a posição for igual a 1, retirar do inicio
    if(pos == 1){
        if(lista -> cabeca -> proximo == NULL){
            free(lista->cabeca);
            lista->cabeca = NULL;
            lista->final = NULL;
            lista -> tamanho --;
        }
        else{
            lista-> cabeca = lista->cabeca-> proximo;
            free(aux);
            aux = NULL;
            lista->tamanho --;
        }
    }
    //se a posição for igual ao tamanho da lista, retirar do final
    else if(pos == lista -> tamanho){
            aux2 = aux ->proximo;
            while(aux2->proximo != NULL){
                aux = aux->proximo;
                aux2 = aux2->proximo;
            }
            aux->proximo = NULL;
            lista-> final = aux;
            free(aux2);
            aux2 = NULL;
            lista -> tamanho --;
    }
    else{
        aux = lista->cabeca;
        aux2 = aux->proximo;
        while(cont != pos-1){
            aux = aux->proximo;
            aux2 = aux2->proximo;
            cont ++;
        }
        if (aux2->proximo == NULL){
            aux = NULL;
            lista->final = aux;
            free(aux2);
            aux2 = NULL;
            lista->tamanho --;
        }
        else{
            aux->proximo = aux2->proximo;
            free(aux2);
            aux2 = NULL;
            lista->tamanho --;
        }
    }
}
   
//função para ordenar a lista
void ordenar(Lista*lista){
    no*aux;
    no *aux2;
    if (lista-> cabeca == NULL){
        printf("Lista vazia!\n");
        return;
    }
    else if(lista->cabeca ->proximo == NULL){
        printf("A lista possui apenas 1 elemento!\n");
        return;
    }
    else{
        aux = lista->cabeca;
        aux2 = aux->proximo;
        int i,tempdata[3],cont;
        char tempevento[30];
        while(aux != NULL){
            aux2 = aux->proximo;
            while(aux2 != NULL){
                if(aux2->data[2]<aux->data[2]){
                    for(i = 0; i < 3;i++){
                        tempdata[i] = aux->data[i];
                        aux->data[i] = aux2->data[i];
                        aux2->data[i] = tempdata[i];
                    }
                    strcpy(tempevento,aux->evento);
                    strcpy(aux->evento,aux2->evento);
                    strcpy(aux2->evento,tempevento);
                }
                else if (aux2->data[2]== aux->data[2] && aux2->data[1]<aux->data[1]){
                    for(i = 0; i < 3;i++){
                        tempdata[i] = aux->data[i];
                        aux->data[i] = aux2->data[i];
                        aux2->data[i] = tempdata[i];
                    }
                    strcpy(tempevento,aux->evento);
                    strcpy(aux->evento,aux2->evento);
                    strcpy(aux2->evento,tempevento);
                }
                else if (aux2->data[2]== aux->data[2] && aux->data[1]==aux->data[1]){
                    if(aux2->data[0] < aux->data[0]){
                        for(i = 0; i < 3;i++){
                            tempdata[i] = aux->data[i];
                            aux->data[i] = aux2->data[i];
                            aux2->data[i] = tempdata[i];
                        }
                        strcpy(tempevento,aux->evento);
                        strcpy(aux->evento,aux2->evento);
                        strcpy(aux2->evento,tempevento);
                    }
                }
                aux2 = aux2->proximo;
            }
            aux = aux->proximo;
        }
    }
}