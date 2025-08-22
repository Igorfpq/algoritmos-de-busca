#include <stdio.h>
#include <stdlib.h>

int cmp_int(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int busca_binaria(int vetor[], int n, int alvo, int *passos) {
    int ini = 0, fim = n - 1;
    *passos = 0;

    while (ini <= fim) {
        (*passos)++;
        int meio = (ini + fim) / 2;
        if (vetor[meio] == alvo) return meio;
        if (vetor[meio] < alvo) ini = meio + 1;
        else fim = meio - 1;
    }
    return -1;
}

int main() {
    int vetor[] = {5, 12, 7, 20, 3, 15};
    int n = sizeof(vetor)/sizeof(vetor[0]);
    int alvo, passos;

    // ordenar vetor antes da busca
    qsort(vetor, n, sizeof(int), cmp_int);

    printf("Digite um número para buscar: ");
    scanf("%d", &alvo);

    int pos = busca_binaria(vetor, n, alvo, &passos);

    if (pos != -1)
        printf("Encontrado na posição %d em %d passos.\n", pos, passos);
    else
        printf("Não encontrado após %d passos.\n", passos);

    return 0;
}
