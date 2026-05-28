#include <stdio.h>

struct NoDuplo {
    struct NoDuplo *anterior;
    int dado;
    struct NoDuplo *proximo;
};

void imprimirIdaEVolta(struct NoDuplo *head) {
    struct NoDuplo *atual = head;
    struct NoDuplo *ultimo = NULL;

    while (atual != NULL) {
        printf("%d ", atual->dado);
        ultimo = atual;
        atual = atual->proximo;
    }

    atual = ultimo;

    while (atual != NULL) {
        printf("%d ", atual->dado);
        atual = atual->anterior;
    }
    printf("\n");
}

int main() {
    struct NoDuplo n1, n2, n3;

    n1.dado = 10;
    n1.anterior = NULL;
    n1.proximo = &n2;

    n2.dado = 20;
    n2.anterior = &n1;
    n2.proximo = &n3;

    n3.dado = 30;
    n3.anterior = &n2;
    n3.proximo = NULL;

    imprimirIdaEVolta(&n1);

    return 0;
}
