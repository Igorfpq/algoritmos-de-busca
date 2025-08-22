#include <stdio.h>

int busca_linear(int vetor[], int n, int alvo, int *passos) {
    *passos = 0;
    for (int i = 0; i < n; i++) {
        (*passos)++;
        if (vetor[i] == alvo) return i;
    }
    return -1; // não encontrado
}

int main() {
    int vetor[] = {5, 12, 7, 20, 3, 15};
    int n = sizeof(vetor)/sizeof(vetor[0]);
    int alvo, passos;

    printf("Digite um número para buscar: ");
    scanf("%d", &alvo);

    int pos = busca_linear(vetor, n, alvo, &passos);

    if (pos != -1)
        printf("Encontrado na posição %d em %d passos.\n", pos, passos);
    else
        printf("Não encontrado após %d passos.\n", passos);

    return 0;
}
