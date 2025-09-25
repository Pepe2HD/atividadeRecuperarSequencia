#include "RecSequencia.h"
#include <stdlib.h>
#include <stdio.h>

Lista* criarLista() {
    Lista *l = malloc(sizeof(Lista));
    if(!l) {
        printf("\nNão foi possível criar a lista!");
        return NULL;
    }
    l->inicio = NULL;
    return l;
}

void inserirNo(Lista *l, int id, float valor, int prox_id) {
    if(!l) return;

    Tupla *novo = malloc(sizeof(Tupla));
    if(!novo) {
        printf("\nNão foi possível criar o nó!");
        return;
    }
    novo->id = id;
    novo->valor = valor;
    novo->prox_id = prox_id;
    novo->prox = NULL;

    if(l->inicio == NULL) {
        l->inicio = novo;
    } else {
        Tupla *aux = l->inicio;
        while(aux->prox != NULL) {
            aux = aux->prox;
        }
        aux->prox = novo;
    }
}

Tupla* encontrarNo(Lista *l, int id) {
    Tupla *aux = l->inicio;
    while(aux != NULL) {
        if(aux->id == id) return aux;
        aux = aux->prox;
    }
    return NULL;
}

void printarLista(Lista *l) {
    int atual_id = 1;
    while(atual_id != 0) {
        Tupla *atual = encontrarNo(l, atual_id);
        if(!atual) break;
        printf("%.1f,", atual->valor);
        atual_id = atual->prox_id;
    }
    printf("\n");
}
