#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "funcoeslista.h"

//função para mostrar a lista
void mostrar(Lista*lista){
    if(lista->cabeca == NULL){
        printf("Playlist Vazia!\n");
        return;
    }
    int cont = 1;
    no * aux = lista->cabeca;
    printf("-------------------\n");
    printf("| P L A Y L I S T |\n");
    printf("-------------------\n\n");
    while (cont <= lista->tamanho){
        printf("%dª : %s\n",cont,aux->nome);
        cont++;
        aux = aux->proximo;
    }
    printf("-------------------\n");
}

//função para adicionar no inicio
void adicionar_inicio(Lista*lista,char musica[50]){
    no*novo = malloc(1*sizeof(no));
    if (novo == NULL){
        printf("erro de alocação!\n");
        return;
    }
    strcpy(novo-> nome , musica);
    if(lista->cabeca ==NULL){
        novo->proximo = novo;
        novo->anterior = novo;
        lista->cabeca = novo;
        lista ->rabo = novo;
        lista ->tamanho ++;
        return;
    }
    novo->proximo = lista->cabeca;
    novo->anterior = lista->rabo;
    lista->cabeca->anterior = novo;
    lista ->rabo->proximo = novo;
    lista -> cabeca = novo;
    lista->tamanho++;
}

//função para adicionar no meio
void adicionar_meio(Lista*lista,char musica[50],int pos){
    no *novo = malloc(1* sizeof(no));
    int cont = 1;
    if (novo == NULL){
        printf("falha na alocação!\n");
        return;
    }
    strcpy(novo->nome ,musica);
    if(lista->cabeca == NULL){
        novo ->proximo = novo;
        novo ->anterior = novo;
        lista -> cabeca = novo;
        lista -> rabo = novo;
        lista -> tamanho++;
        return;
    }
    no *aux = lista->cabeca;
    no *aux2 = lista->cabeca;

    if (pos == 1){
        adicionar_inicio(lista,musica);
        return;
    }
    while(1){
        aux2 = aux2->proximo;
        if(cont == pos-1){
            aux->proximo = novo;
            novo->anterior = aux;
            novo->proximo = aux2;
            aux2->anterior = novo;
            lista->tamanho++;
            break;
        }
        aux = aux->proximo;
        cont ++;
    }
}

//função para adicionar no final
void adicionar_final(Lista*lista,char musica[50]){
    no *novo = malloc(1* sizeof(no));
    if (novo == NULL){
        printf("erro de alocação!\n");
        return;
    }
    strcpy(novo -> nome , musica);
    if(lista->cabeca == NULL){
        novo->proximo = novo;
        novo->anterior = novo;
        lista->cabeca = novo;
        lista->rabo = novo;
        lista->tamanho++;
        return;
    }
    no *aux = lista->rabo;
    novo->proximo = lista->cabeca;
    lista->cabeca->anterior = novo;
    novo->anterior = aux;
    aux ->proximo = novo;
    lista->rabo = novo;
    lista->tamanho++;
}

//função para remover do inicio
void remover_inicio(Lista*lista){
    if(lista->cabeca == NULL){
        printf("Playlist vazia!\n");
        return;
    }
    no*aux = lista->cabeca;
    if(lista->tamanho == 1){
        free(lista->cabeca);
        lista->cabeca = NULL;
        lista->rabo = NULL;
        lista->tamanho --;
        return;
    }
    lista->cabeca = lista->cabeca->proximo;
    lista->cabeca->anterior = lista->rabo;
    lista->rabo->proximo = lista->cabeca;
    free(aux);
    aux = NULL;
    lista->tamanho--;
}

//função para remover do meio
void remover_meio(Lista*lista,int pos){
    int cont = 1;
    no *aux = lista->cabeca;
    no *aux2 = lista->cabeca;
    if(pos == 1 ){
        remover_inicio(lista);
    }
    else if(pos == lista->tamanho){
        remover_final(lista);
    }
    else{
        aux2 = aux2->proximo;
        while(1){
            if(cont == pos -1){
                aux->proximo = aux2->proximo;
                free(aux2);
                aux2 = NULL;
                aux2 = aux->proximo;
                aux2->anterior = aux;
                lista->tamanho --;
                break;
            }
            cont++;
            aux = aux->proximo;
            aux2 = aux2->proximo;
        }
    }
}

//função para remover do final
void remover_final(Lista*lista){
    if(lista->cabeca == NULL){
        printf("Playlist vazia\n");
        return;
    }
    if(lista->tamanho == 1){
        free(lista->cabeca);
        lista->cabeca = NULL;
        lista->rabo = NULL;
        lista->tamanho --;
        return;
    }
    no *aux = lista->rabo;
    lista ->rabo = lista->rabo->anterior;
    lista->rabo->proximo = lista->cabeca;
    lista->cabeca->anterior = lista->rabo;
    free(aux);
    aux = NULL;
    lista->tamanho --;
}

//função para as opções da playlist
void playlist(Lista*lista){
    if(lista->cabeca == NULL){
        printf("a playlist esta vazia!\n");
        return;
    }
    int escolha = 0,fim =0,pos;
    while(fim != 3){
        system("clear");
        mostrar(lista);
        printf("---------------\n");
        printf("| O P Ç Õ E S |\n");
        printf("---------------\n");
        printf("1 - tocar músicas\n");
        printf("2 - tocar músicas na ordem inversa\n");
        printf("3 - escolher música manualmente\n");
        printf("4 - voltar ao menu\n\n");
        printf("ESCOLHA: ");
        scanf("%d",&escolha);
        switch(escolha){
            case 1:
                tocar(lista);
                break;
            case 2:
                tocar_inversa(lista);
                break;
            case 3:
                system("clear");
                mostrar(lista);
                printf("digite a posição da primeira música a tocar: \n");
                scanf("%d",&pos);
                tocar_manual(lista,pos);
                break;
            case 4:
                fim = 3;
                break;
            default:
                printf("opção inválida!");
                break;
        }
    }
    system("clear");
}

//função para tocar a playlist na ordem normal
void tocar(Lista*lista){
    no*aux = lista->cabeca;
    int cont ,cont2,escolha=0;
    cont =1;
    while(cont <= lista ->tamanho){
        system("clear");
        printf("-------------------------------------\n");
        printf("| T O C A N D O   M Ú S I C A S . . .\n");
        printf("-------------------------------------\n\n\n");
        printf("────█▀█▄▄▄▄─────██▄\n");
        printf("────█▀▄▄▄▄█─────█▀▀█\n");
        printf("─▄▄▄█─────█──▄▄▄█\n");
        printf("██▀▄█─▄██▀█─███▀█\n");
        printf("─▀▀▀──▀█▄█▀─▀█▄█▀\n\n\n\n");
        printf("%dª: %s\n\n\n",cont,aux->nome);
        printf("\n    [<<]       ( || )       [>>]\n");
        cont2 = 0;
        while(cont2 <= 36){
            printf("-");
            fflush(stdout);
            usleep(70000);
            cont2++;
        }
        cont++;
        aux = aux->proximo;
    }
    while(1){
        system("clear");
        printf("-------------------------------------\n");
        printf("|   F I M  D A  P L A Y L I S T . . .\n");
        printf("-------------------------------------\n\n\n");
        printf("░░░░░░░░░░░░▄▄░░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░░░█░░█░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░░░█░░█░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░░█░░░█░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░█░░░░█░░░░░░░░░░░░░\n");
        printf("██████▄▄█░░░░░██████▄░░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█████░░░░░░░░░██░░░░░░\n");
        printf("█████▀░░░░▀▀████████░░░░░░░░\n");
        printf("░░░░░░░░░░░░░░░░░░░░░░░░░░░░\n");
        printf("╔════╗░░╔════╗╔═══╗░░░░░░░░░\n");
        printf("║████║░░║████║║███╠═══╦═════╗\n");
        printf("╚╗██╔╝░░╚╗██╔╩╣██╠╝███║█████║\n");
        printf("░║██║░░░░║██║╔╝██║███╔╣██══╦╝\n");
        printf("░║██║╔══╗║██║║██████═╣║████║\n");
        printf("╔╝██╚╝██╠╝██╚╬═██║███╚╣██══╩╗\n");
        printf("║███████║████║████║███║█████║\n");
        printf("╚═══════╩════╩════════╩═════╝\n");
        cont2=0;
        while(cont2 <= 36){
            printf("-");
            cont2++;
        }
        printf("\n\n1 - tocar novamente\n");
        printf("2 - voltar\n");
        scanf("%d",&escolha);
        if (escolha < 1 || escolha > 2){
            printf("opção inválida!\n");
        }
        if (escolha == 1){
            tocar(lista);
        }
        else{
            break;
        }
    }
}

//função para tocar na ordem inversa
void tocar_inversa(Lista*lista){
    no*aux = lista->rabo;
    int cont,cont2,escolha=0;
    cont = lista->tamanho;
    while(cont >= 1){
        system("clear");
        printf("-------------------------------------\n");
        printf("| T O C A N D O   M Ú S I C A S . . .\n");
        printf("-------------------------------------\n\n\n");
        printf("────█▀█▄▄▄▄─────██▄\n");
        printf("────█▀▄▄▄▄█─────█▀▀█\n");
        printf("─▄▄▄█─────█──▄▄▄█\n");
        printf("██▀▄█─▄██▀█─███▀█\n");
        printf("─▀▀▀──▀█▄█▀─▀█▄█▀\n\n\n\n");
        printf("%dª: %s\n\n\n",cont,aux->nome);
        printf("\n    [<<]       ( || )       [>>]\n");
        cont2 = 0;
        while(cont2 <= 36){
            printf("-");
            fflush(stdout);
            usleep(70000);
            cont2++;
        }
        cont--;
        aux = aux->anterior;
    }
    while(1){
        system("clear");
        printf("-------------------------------------\n");
        printf("|   F I M  D A  P L A Y L I S T . . .\n");
        printf("-------------------------------------\n\n\n");
        printf("░░░░░░░░░░░░▄▄░░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░░░█░░█░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░░░█░░█░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░░█░░░█░░░░░░░░░░░░░\n");
        printf("░░░░░░░░░█░░░░█░░░░░░░░░░░░░\n");
        printf("██████▄▄█░░░░░██████▄░░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█░░░░░░░░░░░░░░█░░░░░░\n");
        printf("▓▓▓▓▓▓█████░░░░░░░░░██░░░░░░\n");
        printf("█████▀░░░░▀▀████████░░░░░░░░\n");
        printf("░░░░░░░░░░░░░░░░░░░░░░░░░░░░\n");
        printf("╔════╗░░╔════╗╔═══╗░░░░░░░░░\n");
        printf("║████║░░║████║║███╠═══╦═════╗\n");
        printf("╚╗██╔╝░░╚╗██╔╩╣██╠╝███║█████║\n");
        printf("░║██║░░░░║██║╔╝██║███╔╣██══╦╝\n");
        printf("░║██║╔══╗║██║║██████═╣║████║\n");
        printf("╔╝██╚╝██╠╝██╚╬═██║███╚╣██══╩╗\n");
        printf("║███████║████║████║███║█████║\n");
        printf("╚═══════╩════╩════════╩═════╝\n");
        cont2 = 0;
        while(cont2 <= 36){
            printf("-");
            cont2++;
        }
        printf("\n\n1 - tocar novamente\n");
        printf("2 - voltar\n");
        scanf("%d",&escolha);
        if (escolha < 1 || escolha > 2){
            printf("opção inválida!\n");
        }
        if (escolha == 1){
            tocar_inversa(lista);
        }
        else{
            break;
        }
    }
}

//função para tocar as músicas manualmente
void tocar_manual(Lista*lista,int pos){
    system("clear");
    int fim=0,cont = 1,cont2,escolha;
    no *aux = lista->cabeca;
    while(cont < pos){
        aux = aux -> proximo; 
        cont ++;
    }
    while(fim != 3){
        printf("\n-------------------------------------\n");
        printf("| T O C A N D O   M Ú S I C A S . . .\n");
        printf("-------------------------------------\n\n\n");
        printf("────█▀█▄▄▄▄─────██▄\n");
        printf("────█▀▄▄▄▄█─────█▀▀█\n");
        printf("─▄▄▄█─────█──▄▄▄█\n");
        printf("██▀▄█─▄██▀█─███▀█\n");
        printf("─▀▀▀──▀█▄█▀─▀█▄█▀\n\n\n\n");
        printf("%dª: %s\n\n\n",cont,aux->nome);
        printf("\n    [<<]       ( || )       [>>]\n");
        cont2 = 0;
        while(cont2 <= 36){
            printf("-");
            fflush(stdout);
            usleep(100000);
            cont2++;
        }
        while(1){
            system("clear");
            printf("\n-------------------------------------\n");
            printf("| T O C A N D O   M Ú S I C A S . . .\n");
            printf("-------------------------------------\n\n\n");
            printf("────█▀█▄▄▄▄─────██▄\n");
            printf("────█▀▄▄▄▄█─────█▀▀█\n");
            printf("─▄▄▄█─────█──▄▄▄█\n");
            printf("██▀▄█─▄██▀█─███▀█\n");
            printf("─▀▀▀──▀█▄█▀─▀█▄█▀\n");
            printf("%dª: %s\n\n\n",cont,aux->nome);
            printf("\n    [<<]       ( ► )       [>>]\n");
            cont2 = 0;
            while(cont2 <= 36){
                printf("-");
                cont2++;
            }
            printf("\n\n1 - anterior\n");
            printf("2 - proxima\n");
            printf("3 - voltar\n");
            printf("ESCOLHA: ");
            scanf("%d",&escolha);
            if (escolha < 1 || escolha > 3){
                printf("opção inválida!\n");
            }
            else if (escolha == 1){
                aux = aux->anterior;
                if ((cont-1) < 1 ){
                    cont = lista->tamanho;
                    break;
                }
                else{
                    cont--;
                    break;
                }
            }
            else if (escolha == 2){
                aux = aux -> proximo;
                if(cont+1 > lista->tamanho){
                    cont = 1;
                    break;
                }
                else{
                    cont++;
                    break;
                }
            }
            else if(escolha == 3){
                fim = 3;
                break;
            }
        }
    }
}
