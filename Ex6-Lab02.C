#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int sortear_numero() {
    srand(time(NULL));
    return (rand() % 100) + 1;
}

int ler_palpite() {
    int palpite;
    do {
        printf("Digite seu palpite (1 a 100): ");
        scanf("%d", &palpite);
        if (palpite < 1 || palpite > 100)
            printf("Valor invalido! Digite um numero entre 1 e 100.\n");
    } while (palpite < 1 || palpite > 100);
    return palpite;
}

// Retorna 1 se acertou, 0 caso contrario
int verificar_e_dar_dica(int palpite, int sorteado) {
    if (palpite == sorteado)
        return 1;
    else if (palpite < sorteado)
        printf("Voce chutou muito baixo! Tente novamente.\n");
    else
        printf("Voce chutou muito alto! Tente novamente.\n");
    return 0;
}

int main() {
    int sorteado = sortear_numero();
    int tentativas = 0;
    int acertou = 0;

    while (!acertou) {
        int palpite = ler_palpite();
        tentativas++;
        acertou = verificar_e_dar_dica(palpite, sorteado);
    }

    printf("Parabens!!! Voce acertou em %d tentativa(s)!\n", tentativas);
    return 0;
}
