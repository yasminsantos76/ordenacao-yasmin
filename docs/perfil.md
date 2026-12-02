# Análise de desempenho com Gprof

## Objetivo

Identificar as funções que concentram o maior tempo de
execução dos algoritmos de ordenação.

## Metodologia

Foram realizados dois experimentos utilizando o Gprof,
com compilação sem otimização (-O0) e instrumentação (-pg).

Comandos utilizados:

- make profile
- make profile N=2000000 ALG=quick

## Experimento 1 - Todos os algoritmos

Foram utilizados vetores aleatórios de 50.000 elementos.

| Função | Percentual do tempo | Tempo próprio (s) |
|---|---:|---:|
| bubbleSort | 52,85% | 33,62 |
| selectionSort | 27,40% | 17,43 |
| insertionSort | 19,46% | 12,38 |
| heapify | 0,16% | 0,10 |
| intercala | 0,06% | 0,04 |
| particiona | 0,05% | 0,03 |

O tempo total amostrado pelo Gprof foi de 63,61 segundos.

As funções bubbleSort, selectionSort e insertionSort
concentraram 99,71% do tempo amostrado.

Esse resultado está de acordo com a teoria, pois os
algoritmos básicos apresentam complexidade quadrática
no caso médio, enquanto os avançados apresentam
complexidade O(n log n) no caso médio.

## Experimento 2 - Quick Sort

Foi utilizado um vetor aleatório de 2.000.000 de elementos.

| Função | Percentual do tempo | Tempo próprio (s) |
|---|---:|---:|
| particiona | 47,51% | 1,24 |
| troca | 43,30% | 1,13 |
| main | 4,60% | 0,12 |
| ordena | 3,45% | 0,09 |
| _init | 0,77% | 0,02 |
| quickSort | 0,38% | 0,01 |

Resultados registrados pelo programa:

- Tempo: 5046,846 ms.
- Comparações: 52.481.182.
- Trocas: 25.753.277.

O tempo total amostrado pelo Gprof foi de 2,61 segundos.

As funções particiona e troca concentraram 90,81%
do tempo amostrado, indicando que a divisão do vetor
e as operações de troca representam os principais
custos dessa implementação.

A função troca apresentou 27.068.745 chamadas, número
superior à quantidade de trocas efetivas, pois chamadas
com índices iguais não realizam movimentações.

## Interpretação dos resultados

Com 50.000 elementos, o Quick Sort apresenta um tempo
de execução pequeno em relação aos algoritmos básicos.

Como o Gprof utiliza amostras em intervalos de 10 ms,
funções muito rápidas podem apresentar tempo próprio
igual a zero ou valores pouco representativos.

Ao aumentar o vetor para 2.000.000 de elementos, foi
possível identificar melhor as funções responsáveis
pelo custo de execução do Quick Sort.

A função recursiva ordena apresentou uma chamada externa
no flat profile. As chamadas recursivas são detalhadas
separadamente no call graph.

Os tempos amostrados pelo Gprof não são necessariamente
iguais aos tempos registrados pelo programa, pois as
ferramentas utilizam métodos de medição diferentes.

## Conclusão

Os resultados evidenciam a diferença de desempenho entre
os algoritmos básicos e avançados para entradas grandes.

O profiling permitiu identificar as funções que mais
consomem tempo e compreender as limitações da medição
por amostragem.

## Relatórios brutos

- perfil_todos.txt: profiling dos seis algoritmos.
- perfil_bruto.txt: profiling individual do Quick Sort.
