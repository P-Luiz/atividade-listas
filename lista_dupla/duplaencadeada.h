#ifndef DUPLAENCADEADA_H
#define DUPLAENCADEADA_H

typedef struct no { //struct dos nos da lista 
    int ponto;
    struct no *proximo;
    struct no *anterior;
} no;

// Declarações das funções
void inserir_inicio(no **lista, int num);//função para inserir parada no inicio
void inserir_final(no **lista, int num);//função para inserir parada no final
void inserir_meio(no **lista, int num, int ant);//função para inserir parada no meio
void pontos(no **lista);//função do menu de forma de exibição da lista
void automatico(no **lista);//função para percorrer a lista automáticamente
void automatico_inverso(no **lista);//função para percorrer a lista automáticamente de trás para frente
void manual(no **lista);//função para percorrer a lista manualmente

no* remover(no **lista, int num);//função para remover ponto da lista
no* buscar(no **lista, int num);//funçao para buscar ponto na lista
void imprimir(no *lista);//função para imprimir a lista
no* ultimo(no **lista);//função para armazenar o ultimo valor da lista

#endif