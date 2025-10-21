#include <stdio.h>

int main() {
    // Número de casas a mover
    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;

    int i = 0; // variável de controle

    // ---------------------------
    // Movimento da Torre (usando for)
    // Torre se move em linha reta horizontal ou vertical
    // Aqui vamos mover 5 casas para a direita
    // ---------------------------
    printf("Movimento da Torre:\n");
    for (i = 0; i < casasTorre; i++) {
        printf("Direita\n"); // cada iteração representa uma casa percorrida
    }
    printf("\n");

    // ---------------------------
    // Movimento do Bispo (usando while)
    // Bispo se move na diagonal
    // Aqui vamos mover 5 casas na diagonal "Cima, Direita"
    // ---------------------------
    printf("Movimento do Bispo:\n");
    i = 0; // resetando variável de controle
    while (i < casasBispo) {
        printf("Cima, Direita\n"); // cada iteração representa uma casa percorrida
        i++;
    }
    printf("\n");

    // ---------------------------
    // Movimento da Rainha (usando do-while)
    // Rainha se move em todas as direções
    // Aqui vamos mover 8 casas para a esquerda
    // ---------------------------
    printf("Movimento da Rainha:\n");
    i = 0; // resetando variável de controle
    do {
        printf("Esquerda\n"); // cada iteração representa uma casa percorrida
        i++;
    } while (i < casasRainha);

    return 0;
}
