#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Criar lista inicial de carros
    int capacidade = 20; // capacidade máxima inicial
    int tamanho = 10;    // quantidade inicial de elementos

    char **carros = malloc(capacidade * sizeof(char*));

    // Adiciona carros (lista inicial)
    carros[0] = strdup("Volvo");
    carros[1] = strdup("BMW");
    carros[2] = strdup("Ford");
    carros[3] = strdup("Mazda");
    carros[4] = strdup("Gol");
    carros[5] = strdup("Ford Ka");
    carros[6] = strdup("Pajero Tr4");
    carros[7] = strdup("Jetta");
    carros[8] = strdup("Polo");
    carros[9] = strdup("Tiguan");

    
    // Exibir lista inicial
    printf("Lista inicial de carros: [");
    for (int i = 0; i < tamanho; i++) {
        printf("%s%s", carros[i], (i < tamanho - 1 ? ", " : ""));
    }
    printf("]\n");

    // Penúltimo carro
    if (tamanho >= 2) {
        printf("O penúltimo carro é: %s\n", carros[tamanho - 2]);
    }

    // Adicionar mais um modelo
    carros[tamanho++] = strdup("Bandeirantes");
    printf("Lista após adicionar um novo modelo: [");
    for (int i = 0; i < tamanho; i++) {
        printf("%s%s", carros[i], (i < tamanho - 1 ? ", " : ""));
    }
    printf("]\n");

    // Alterar modelo na posição 8 para "Camaro"
    if (tamanho > 8) {
        free(carros[8]); // liberar memória antiga
        carros[8] = strdup("Camaro");
    }
    printf("Lista após alterar o modelo da posição 8: [");
    for (int i = 0; i < tamanho; i++) {
        printf("%s%s", carros[i], (i < tamanho - 1 ? ", " : ""));
    }
    printf("]\n");

    // Excluir modelo da posição 3
    if (tamanho > 3) {
        free(carros[3]); // libera o item removido
        for (int i = 3; i < tamanho - 1; i++) {
            carros[i] = carros[i + 1];
        }
        tamanho--;
    }
    printf("Lista após excluir um modelo: [");
    for (int i = 0; i < tamanho; i++) {
        printf("%s%s", carros[i], (i < tamanho - 1 ? ", " : ""));
    }
    printf("]\n");

    // Liberar memória
    for (int i = 0; i < tamanho; i++) {
        free(carros[i]);
    }
    free(carros);

    return 0;
}
