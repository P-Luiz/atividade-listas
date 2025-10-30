#ifndef funcoeslista_h
#define funcoeslista_h

//struct para a extrutura do nó
typedef struct No{
    char nome[50];
    struct No *proximo;
    struct No *anterior;
}no;

//struct para guardar informações da lista
typedef struct{
    no *cabeca;
    no *rabo;
    int tamanho;
}Lista;

// função para mostrar a lista completa
void mostrar(Lista*lista);

//função para adicionar música no inicio da playlist
void adicionar_inicio(Lista*lista,char musica[50]);

//função para adicionar música no meio da playlist
void adicionar_meio(Lista*lista,char musica[50],int pos);

//função para adicionar música no final da playlist
void adicionar_final(Lista*lista,char musica[50]);

//função para remover música do inicio da playist
void remover_inicio(Lista*lista);

//função para remover música do meio da playlist
void remover_meio(Lista*lista,int pos);

//função para remover música do final da playlist
void remover_final(Lista*lista);

//função que mostra o menu da playlist
void playlist(Lista*lista);

//função para tocar as músicas na ordem original
void tocar(Lista*lista);

//função para tocar a musica na ordem inversa
void tocar_inversa(Lista*lista );

//função para tocar as músicas de forma manual
void tocar_manual(Lista*lista,int pos);
#endif