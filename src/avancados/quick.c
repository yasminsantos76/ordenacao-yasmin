#include "../algoritmos.h"

static void troca(int v[], int i, int j, Metricas *m) {
    if (i != j) {
        int aux = v[i];
        v[i] = v[j];
        v[j] = aux;
        m->trocas++;
    }
}

static int particiona(int v[], int baixo, int alto,
                      Metricas *m) {
    /* Pivo do meio para evitar pivo fixo nas extremidades */
    int meio = baixo + (alto - baixo) / 2;
    troca(v, meio, alto, m);

    int pivo = v[alto];
    int i = baixo;

    for (int j = baixo; j < alto; j++) {
        m->comparacoes++;

        if (v[j] < pivo) {
            troca(v, i, j, m);
            i++;
        }
    }

    troca(v, i, alto, m);
    return i;
}

static void ordena(int v[], int baixo, int alto,
                   Metricas *m) {
    if (baixo < alto) {
        int p = particiona(v, baixo, alto, m);

        ordena(v, baixo, p - 1, m);
        ordena(v, p + 1, alto, m);
    }
}

void quickSort(int v[], int n, Metricas *m) {
    if (n < 2)
        return;

    ordena(v, 0, n - 1, m);
}
