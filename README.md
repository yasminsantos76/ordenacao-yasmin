# ordenacao-yasmin
Implementação e análise experimental de algoritmos de ordenação em C.

## Autora

Yasmin Santos Mendes

## Sobre o projeto:

Implementação e análise experimental de seis algoritmos
de ordenação em C11: Bubble Sort, Selection Sort,
Insertion Sort, Merge Sort, Quick Sort e Heap Sort.
O projeto inclui testes automatizados, cobertura de código,
análise estática, profiling e benchmark.

## Como compilar e executar

```sh
make
./sort_main 50000
./sort_main 50000 quick
```

## Testes e ferramentas

| Comando | Finalidade |
|---|---|
| make | Compilar o programa principal |
| make test | Executar os testes automatizados |
| make coverage | Medir a cobertura com Gcov |
| make bench | Gerar os resultados experimentais |
| make profile | Analisar o desempenho com Gprof |
| make cppcheck | Executar a análise estática |
| make clean | Remover arquivos intermediários e executáveis |

## Principais resultados

- Seis algoritmos implementados.
- 84 testes automatizados aprovados.
- Cobertura de código de 98,52%.
- 405 execuções no benchmark.
- 81 combinações experimentais registradas.

## Documentação

- [Análise experimental](docs/analise.md)
- [Resultados do benchmark](docs/resultados.csv)
- [Cobertura de código](docs/cobertura.md)
- [Profiling](docs/perfil.md)
- [Análise estática](docs/cppcheck.md)
- [Uso de IA](docs/uso-ia.md)

## Vídeo de defesa

Link a ser incluído após a publicação.

## Warnings

Nas compilações realizadas até esta etapa, não foram
identificados warnings de -Wall -Wextra.
