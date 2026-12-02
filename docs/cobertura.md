# Análise de cobertura com Gcov

## Objetivo

Verificar quais linhas dos seis algoritmos de ordenação
foram executadas durante os testes automatizados.

## Metodologia

A cobertura foi obtida por meio do comando make coverage,
utilizando instrumentação --coverage e compilação sem
otimização (-O0).

Foram executados 84 testes, incluindo vetores aleatórios,
ordenados, invertidos, com duplicatas, valores negativos,
vetores vazios, pequenos e grandes, além dos testes de métricas.

## Resultados

| Algoritmo | Linhas executáveis | Linhas executadas | Cobertura |
|---|---:|---:|---:|
| Bubble Sort | 14 | 14 | 100,00% |
| Selection Sort | 13 | 13 | 100,00% |
| Insertion Sort | 13 | 13 | 100,00% |
| Merge Sort | 36 | 34 | 94,44% |
| Quick Sort | 29 | 29 | 100,00% |
| Heap Sort | 30 | 30 | 100,00% |
| Total | 135 | 133 | 98,52% |

## Linhas não executadas

As linhas 56 e 57 do arquivo merge.c não foram executadas.
Essas linhas correspondem à mensagem de erro e ao retorno
da função em caso de falha na alocação dinâmica de memória.

Como todas as alocações realizadas durante os testes foram
bem-sucedidas, esse caminho de erro não foi acionado.

Optou-se por manter o tratamento de erro, pois ele é
necessário para a segurança da implementação. Não foi
simulada uma falha de alocação nesta bateria de testes.

## Conclusão

Todos os testes passaram e a cobertura total atingiu
98,52%, superando a meta mínima de 70% estabelecida
no trabalho.

Cinco dos seis algoritmos apresentaram cobertura de 100%.
O Merge Sort apresentou 94,44%, devido exclusivamente
ao caminho de tratamento de falha de alocação.

A cobertura obtida indica que os testes exercitaram
a maior parte das linhas executáveis dos algoritmos,
embora não garanta a ausência de todos os possíveis erros.
