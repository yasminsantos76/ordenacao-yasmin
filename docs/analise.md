# Benchmark e análise experimental

## 1. Metodologia

O benchmark foi realizado com seis algoritmos de ordenação:
Bubble Sort, Selection Sort, Insertion Sort, Merge Sort,
Quick Sort e Heap Sort.

Foram utilizados três tipos de entrada: aleatória,
crescente e decrescente.

Os tamanhos avaliados foram 1.000, 5.000, 10.000 e 50.000
elementos para todos os algoritmos, além de 500.000
elementos para os algoritmos avançados.

Cada combinação foi executada cinco vezes, registrando
a média dos tempos e as métricas de uma execução.

Foi utilizada a semente fixa srand(42), garantindo
entradas aleatórias equivalentes entre os algoritmos
para um mesmo tamanho.

A função clock() mediu apenas a ordenação, sem incluir
a geração e a cópia inicial dos vetores.

A compilação foi realizada com otimização -O2.

Foram realizadas 405 execuções, resultando em 81
combinações registradas no arquivo resultados.csv.

## 2. Tabela-resumo dos resultados

### Entrada aleatória com 50.000 elementos

| Algoritmo | Tempo médio (ms) | Comparações | Trocas/movimentações |
|---|---:|---:|---:|
| Bubble | 10835,7942 | 1249971919 | 623377530 |
| Selection | 4938,5734 | 1249975000 | 49990 |
| Insertion | 1955,2670 | 623427521 | 623377530 |
| Merge | 8,8962 | 718360 | 1568928 |
| Quick | 5,9554 | 906151 | 454667 |
| Heap | 10,2268 | 1409505 | 737386 |

### Comparação por tipo de entrada (n = 50.000)

Tempos médios em milissegundos:

| Algoritmo | Aleatória | Crescente | Decrescente |
|---|---:|---:|---:|
| Bubble | 10835,7942 | 0,1512 | 11351,6948 |
| Selection | 4938,5734 | 4952,2066 | 5135,3816 |
| Insertion | 1955,2670 | 0,2544 | 4011,7756 |
| Merge | 8,8962 | 4,8296 | 5,1844 |
| Quick | 5,9554 | 2,6646 | 3,4786 |
| Heap | 10,2268 | 8,9680 | 8,8008 |

### Algoritmos avançados com 500.000 elementos

Tempos médios em milissegundos:

| Algoritmo | Aleatória | Crescente | Decrescente |
|---|---:|---:|---:|
| Merge | 110,7216 | 60,3292 | 59,0310 |
| Quick | 74,8826 | 29,8196 | 40,4282 |
| Heap | 183,6742 | 115,7222 | 118,9966 |

## 3. Critérios de contagem das métricas

As comparações contabilizam operações de comparação
entre valores do vetor ou entre valores e a chave ou
pivô, sem considerar condições de controle dos laços.

Os critérios de contagem de trocas e movimentações foram:

- Bubble Sort: uma unidade para cada troca entre
  dois elementos adjacentes.

- Selection Sort: uma unidade para cada troca efetiva
  entre a posição atual e a posição do menor elemento.
  Não são contabilizadas trocas de uma posição consigo
  mesma.

- Insertion Sort: uma unidade para cada deslocamento
  de um elemento para a direita. A inserção final da
  chave não é contabilizada.

- Merge Sort: uma unidade para cada escrita no vetor
  auxiliar e para cada escrita de retorno ao vetor
  original.

- Quick Sort: uma unidade para cada troca efetiva
  entre posições diferentes, incluindo movimentações
  do pivô.

- Heap Sort: uma unidade para cada troca realizada
  durante a construção e reorganização do heap e
  durante a extração do maior elemento.

Portanto, a coluna trocas representa diferentes tipos
de movimentação dependendo do algoritmo. Seus valores
devem ser interpretados considerando esses critérios.

## 4. Comparação com a teoria

### 4.1 Crescimento dos tempos

Para avaliar o crescimento experimental, dividiu-se
o tempo obtido com 50.000 elementos pelo tempo obtido
com 10.000 elementos, utilizando entradas aleatórias.

| Algoritmo | Tempo n=10000 (ms) | Tempo n=50000 (ms) | Razão |
|---|---:|---:|---:|
| Bubble | 434,8282 | 10835,7942 | 24,92 |
| Selection | 191,5888 | 4938,5734 | 25,78 |
| Insertion | 76,9022 | 1955,2670 | 25,43 |
| Merge | 1,5396 | 8,8962 | 5,78 |
| Quick | 1,0544 | 5,9554 | 5,65 |
| Heap | 1,6662 | 10,2268 | 6,14 |

Para algoritmos O(n²), o aumento de cinco vezes no
tamanho da entrada resulta em um crescimento teórico
de aproximadamente 25 vezes.

Para algoritmos O(n log n), a razão teórica é:

5 * log(50000) / log(10000) = aproximadamente 5,87.

Os algoritmos básicos apresentaram crescimento próximo
de 25 vezes, enquanto os avançados apresentaram
crescimento próximo de seis vezes.

O comportamento quadrático dos algoritmos básicos
está relacionado às comparações e movimentações
realizadas repetidamente sobre o vetor.

O Merge Sort divide o vetor em partes menores e realiza
intercalações lineares em cada nível da recursão.

O Quick Sort divide o vetor em partições, apresentando
complexidade média O(n log n), embora seu pior caso
possa atingir O(n²).

O Heap Sort realiza a construção do heap e sucessivas
extrações, com reorganizações de custo logarítmico.

Os resultados experimentais foram consistentes com
essas características teóricas.

### 4.2 Insertion Sort em entrada ordenada

Para 50.000 elementos em ordem crescente, o Insertion
Sort realizou apenas 49.999 comparações e nenhuma
movimentação.

O tempo médio foi de 0,2544 ms, contra 1955,2670 ms
na entrada aleatória e 4011,7756 ms na decrescente.

Isso ocorre porque cada elemento já está em sua
posição adequada, eliminando os deslocamentos.

Nesse cenário, o algoritmo apresenta complexidade
O(n), correspondente ao seu melhor caso.

### 4.3 Bubble Sort nos diferentes tipos de entrada

O Bubble Sort apresentou os seguintes resultados
para 50.000 elementos:

| Entrada | Tempo (ms) | Comparações | Trocas |
|---|---:|---:|---:|
| Aleatória | 10835,7942 | 1249971919 | 623377530 |
| Crescente | 0,1512 | 49999 | 0 |
| Decrescente | 11351,6948 | 1249975000 | 1249975000 |

Na entrada crescente, a otimização que verifica se
houve trocas permite encerrar o algoritmo após
uma única passagem pelo vetor.

Na entrada decrescente, todos os pares estão
inicialmente invertidos, provocando o número máximo
de trocas e comportamento quadrático.

Na entrada aleatória, também foi observado
comportamento quadrático.

### 4.4 Quick Sort nos diferentes tipos de entrada

Para 50.000 elementos, foram obtidos:

| Entrada | Tempo (ms) | Comparações | Trocas |
|---|---:|---:|---:|
| Aleatória | 5,9554 | 906151 | 454667 |
| Crescente | 2,6646 | 684481 | 65534 |
| Decrescente | 3,4786 | 706118 | 373106 |

O Quick Sort apresentou melhor desempenho nas entradas
crescente e decrescente do que na entrada aleatória.

A entrada crescente foi aproximadamente 2,24 vezes
mais rápida, enquanto a decrescente foi aproximadamente
1,71 vez mais rápida.

A escolha do elemento central como pivô favorece
partições equilibradas nesses tipos de entrada.

Além disso, a entrada crescente apresentou menos
comparações e trocas. A previsibilidade das condições
também pode favorecer o desempenho do processador.

Os resultados confirmam que uma entrada ordenada
não representa necessariamente o pior caso do Quick
Sort, pois seu comportamento depende da escolha do pivô.

### 4.5 Selection Sort comparado ao Bubble Sort

Na entrada aleatória com 50.000 elementos, o Selection
Sort realizou 49.990 trocas, enquanto o Bubble Sort
realizou 623.377.530.

O Selection realizou aproximadamente 12.470 vezes
menos trocas.

Apesar disso, ambos realizaram aproximadamente
1,25 bilhão de comparações.

O tempo do Selection foi de 4938,5734 ms, enquanto
o Bubble apresentou 10835,7942 ms.

O Selection foi aproximadamente 2,19 vezes mais rápido.

Isso demonstra que a redução das movimentações
contribui para o desempenho, mas o grande número de
comparações mantém a complexidade quadrática.

O Selection Sort realiza n(n-1)/2 comparações
independentemente da organização inicial do vetor.

## 5. Resultados inesperados e hipóteses

### 5.1 Diferenças entre Quick, Merge e Heap Sort

Apesar de apresentarem complexidade média O(n log n),
os algoritmos avançados tiveram tempos diferentes.

Na entrada aleatória com 50.000 elementos:

- Quick Sort: 5,9554 ms.
- Merge Sort: 8,8962 ms.
- Heap Sort: 10,2268 ms.

O Heap Sort foi aproximadamente 1,72 vez mais lento
que o Quick Sort.

O Heap realizou 1.409.505 comparações e 737.386 trocas,
enquanto o Quick realizou 906.151 comparações e
454.667 trocas.

A maior quantidade de operações ajuda a explicar
a diferença observada.

Outra hipótese é que os acessos não sequenciais
realizados durante a reorganização do heap possam
prejudicar o aproveitamento da memória cache.

O Merge Sort realizou menos comparações que o Quick,
mas apresentou 1.568.928 movimentações, incluindo
escritas no vetor auxiliar e no vetor original.

A alocação de memória auxiliar e as movimentações
adicionais podem contribuir para seu maior tempo.

Essas hipóteses não foram verificadas por experimentos
específicos de cache ou previsão de desvios.

### 5.2 Quick Sort em entradas ordenadas

O roteiro previa que o Quick Sort poderia ser quatro
a cinco vezes mais rápido em entradas ordenadas.

Neste experimento, a diferença foi menor: aproximadamente
2,24 vezes na entrada crescente e 1,71 vez na
decrescente, considerando 50.000 elementos.

Embora a magnitude tenha sido diferente, a tendência
esperada foi observada.

Possíveis explicações incluem as características
do processador, da implementação, da distribuição
dos valores aleatórios e das operações de troca.

### 5.3 Crescimento do Heap Sort

O Heap Sort apresentou crescimento de 6,14 vezes,
ligeiramente superior à razão teórica de 5,87.

A complexidade assintótica não determina exatamente
o tempo de execução, pois fatores como constantes,
acessos à memória e características do processador
também influenciam o resultado.

### 5.4 Competitividade do Insertion Sort

Na entrada aleatória com 1.000 elementos, o Insertion
Sort apresentou tempo de 1,0490 ms, enquanto o Merge
Sort apresentou 0,1510 ms.

Assim, mesmo no menor tamanho aleatório do benchmark,
o Merge Sort foi mais rápido.

Entretanto, o Insertion Sort apresentou excelente
desempenho em entradas já ordenadas.

Sua implementação simples, baixo custo adicional e
eficiência em vetores pequenos ou quase ordenados
justificam seu uso como parte de algoritmos híbridos
de ordenação.

### 5.5 Variações em tempos muito pequenos

Na entrada crescente do Insertion Sort, o tempo
registrado para 5.000 elementos foi de 0,0920 ms,
enquanto para 10.000 elementos foi de 0,0558 ms.

Esse resultado não representa uma redução teórica
da complexidade com o aumento da entrada.

Como os tempos são muito pequenos, a resolução do
cronômetro e as condições de execução podem influenciar
as medições.

A utilização de cinco repetições reduz parte dessas
variações, mas não elimina completamente o problema.

## 6. Conclusão

Os experimentos permitiram comparar o comportamento
prático dos seis algoritmos de ordenação com suas
complexidades teóricas.

Os algoritmos básicos apresentaram crescimento
quadrático em entradas aleatórias, enquanto os
avançados apresentaram crescimento próximo de
O(n log n).

O Quick Sort apresentou o menor tempo entre os seis
algoritmos para a entrada aleatória com 50.000
elementos, sendo aproximadamente 1.819 vezes mais
rápido que o Bubble Sort.

Por outro lado, Bubble Sort otimizado e Insertion
Sort apresentaram excelente desempenho em entradas
já ordenadas.

Os resultados demonstram que a escolha de um algoritmo
deve considerar não apenas sua complexidade, mas também
as características da entrada, a quantidade de
movimentações e os custos específicos da implementação.

O arquivo resultados.csv contém os resultados completos
dos experimentos realizados.
