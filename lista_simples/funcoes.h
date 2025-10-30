#ifndef funcoes_h
#define funcoes_h

//struct que define a estrutura do nó
typedef struct No{
    char evento[30];
    int data[3];
    struct No *proximo;
}no;

//struct para salvar a cabeça e o final da lista
typedef struct{
    no *cabeca;
    no *final;
    int tamanho;
}Lista;

//função para imprimir a lista
void imprimir(Lista *lista);

//função para adicionar nó no inicio da lista
void adicionar_inicio(Lista*lista,char nome[30],int vet[3]);

//função para adicionar nó no final da lista
void adicionar_final(Lista*lista,char nome[30],int vet[3]);

//função para remover um nó da lista
void remover(Lista *lista, int pos);

//função para ordenar a lista de acordo a data
void ordenar(Lista*lista);

#endif