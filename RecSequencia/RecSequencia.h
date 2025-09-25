#ifndef LISTANOS_H
#define LISTANOS_H

typedef struct _no {
    int id;
    float valor;
    int prox_id;
    struct _no *prox;
} Tupla;

typedef struct _inicio {
    Tupla *inicio;
} Lista;

Lista* criarLista();
void inserirNo(Lista *l, int id, float valor, int prox_id);
void printarLista(Lista *l);

#endif
