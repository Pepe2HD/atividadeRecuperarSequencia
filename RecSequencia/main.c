#include <stdio.h>
#include "RecSequencia.h"

int main() {
    Lista *lista = criarLista();
    if(!lista) return 1;

    int id, prox_id;
    float valor;

    while(1) {
        scanf("%d", &id);
        if(id == 0) break;          
        scanf("%f %d", &valor, &prox_id);

        inserirNo(lista, id, valor, prox_id);
    }

    printarLista(lista);


    return 0;
}
