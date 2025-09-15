/* criar um vetor de no max 8 pos o sistema vai ter que pedir numeros e depois o sistema vai perguntar qual é a posição do numero que vc quer alterar
e voce vai informar o novo numero daquela posição e vai imprimir a lista novamente*/

#include <stdio.h>

int main() {
    int vetor[8];
    int i, pos, novoNumero;
     char nome[15];

    printf("Olá, esse é um sistema de vetores\n");
    printf("\nQual é o seu nome? ");                   
    scanf("%14s", nome);
    printf("\nOla %s, vamos começar!\n\n", nome);

    printf("Digite 8 numeros:\n");
    for(i = 0; i < 8; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\nVetor atual: ");
        for(i = 0; i < 8; i++) {
            printf("%d ", vetor[i]);
        }
        printf("\n");

    printf("\nDigite a posição (1 a 8) do numero que deseja alterar: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > 8) {
        printf("Posicao invalida!\n");
        return 1;
    }

    printf("Digite o novo numero para a posicao %d: ", pos);
    scanf("%d", &novoNumero);

    vetor[pos - 1] = novoNumero;

    printf("\nVetor atualizado:\n");
    for(i = 0; i < 8; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    return 0;
}
