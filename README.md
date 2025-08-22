# Algoritmos de Busca em C

Este projeto contém implementações básicas de **busca linear** e **busca binária**, além de exemplos com CPF, produtos, nomes e sensores.

## Diferenças entre Linear e Binária
- **Busca Linear**: percorre todos os elementos até encontrar o alvo. Funciona em vetores desordenados.  
- **Busca Binária**: exige vetor ordenado e reduz o espaço de busca pela metade a cada passo. Muito mais rápida em listas grandes.  

## Como compilar
```bash
gcc busca_linear.c -o busca_linear
./busca_linear

gcc busca_binaria.c -o busca_binaria
./busca_binaria

gcc cpf_busca.c -o cpf_busca
./cpf_busca
