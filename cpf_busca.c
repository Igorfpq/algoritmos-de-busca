#include <stdio.h>
#include <string.h>

int busca_cpf(char cpfs[][15], int n, char alvo[], int *passos) {
    *passos = 0;
    for (int i = 0; i < n; i++) {
        (*passos)++;
        if (strcmp(cpfs[i], alvo) == 0) return i;
    }
    return -1;
}

int main() {
    char cpfs[5][15] = {"12345678900", "98765432100", "11122233344", "55566677788", "00011122233"};
    char alvo[15];
    int passos;

    printf("Digite um CPF para buscar: ");
    scanf("%14s", alvo);

    int pos = busca_cpf(cpfs, 5, alvo, &passos);

    if (pos != -1)
        printf("CPF encontrado na posição %d em %d passos.\n", pos, passos);
    else
        printf("CPF não encontrado após %d passos.\n", passos);

    return 0;
}
