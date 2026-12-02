#include "../algoritmos.h"

static void troca(int v[], int i, int j, Metricas *m) {
    int aux = v[i];
    v[i] = v[j];
    v[j] = aux;
    m->trocas++;
}

static void heapify(int v[], int n, int i, Metricas *m) {
    int maior = i;
    int esq = 2 * i + 1;
    int dir = 2 * i + 2;

    if (esq < n) {
        m->comparacoes++;
        if (v[esq] > v[maior])
            maior = esq;
    }

    if (dir < n) {
        m->comparacoes++;
        if (v[dir] > v[maior])
            maior = dir;
    }

    if (maior != i) {
        troca(v, i, maior, m);
        heapify(v, n, maior, m);
    }
}

void heapSort(int v[], int n, Metricas *m) {
    if (n < 2)
        return;

    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(v, n, i, m);

    for (int i = n - 1; i > 0; i--) {
        troca(v, 0, i, m);
        heapify(v, i, 0, m);
    }
}
