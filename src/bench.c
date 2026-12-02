/* src/bench.c */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "algoritmos.h"

typedef void (*SortFn)(int[], int, Metricas *);

typedef struct {
    const char *nome;
    SortFn fn;
    int avancado;
} Algoritmo;

static void geraEntrada(int v[], int n, const char *tipo) {
    for (int i = 0; i < n; i++) {
        if (strcmp(tipo, "aleatorio") == 0)
            v[i] = rand() % 1000000;
        else if (strcmp(tipo, "crescente") == 0)
            v[i] = i;
        else if (strcmp(tipo, "decrescente") == 0)
            v[i] = n - i;
    }
}

int main(void) {
    const Algoritmo algs[] = {
        {"bubble", bubbleSort, 0},
        {"selection", selectionSort, 0},
        {"insertion", insertionSort, 0},
        {"merge", mergeSort, 1},
        {"quick", quickSort, 1},
        {"heap", heapSort, 1}
    };

    const char *tipos[] = {
        "aleatorio", "crescente", "decrescente"
    };

    const int tamanhos[] = {
        1000, 5000, 10000, 50000, 500000
    };

    const int REPS = 5;

    printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");

    for (int a = 0; a < 6; a++) {
        for (int t = 0; t < 3; t++) {
            for (int s = 0; s < 5; s++) {
                int n = tamanhos[s];

                if (n == 500000 && !algs[a].avancado)
                    continue;

                int *original = malloc((size_t)n * sizeof(int));
                int *v = malloc((size_t)n * sizeof(int));

                if (original == NULL || v == NULL) {
                    fprintf(stderr, "falta de memória\n");
                    free(original);
                    free(v);
                    return 1;
                }

                srand(42);
                geraEntrada(original, n, tipos[t]);

                double somaTempos = 0.0;
                Metricas m = {0, 0};

                for (int r = 0; r < REPS; r++) {
                    memcpy(v, original, (size_t)n * sizeof(int));

                    m.comparacoes = 0;
                    m.trocas = 0;

                    clock_t inicio = clock();

                    algs[a].fn(v, n, &m);

                    clock_t fim = clock();

                    somaTempos +=
                        1000.0 * (fim - inicio) / CLOCKS_PER_SEC;
                }

                printf("%s,%s,%d,%.6f,%lu,%lu\n",
                       algs[a].nome,
                       tipos[t],
                       n,
                       somaTempos / REPS,
                       m.comparacoes,
                       m.trocas);

                fflush(stdout);

                free(original);
                free(v);
            }
        }
    }

    return 0;
}
