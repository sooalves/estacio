#include <stdio.h>
#include <string.h>
// struct criada
struct Territorio
{
    //caracteres e inteiro criados, tamanho maximo definido
    char nome[30];
    char cor[10];
    int tropas;
};

// cria um vetor e armazena até 5 territorios
int main() {
    struct Territorio territorios[5];

    // for para cadastro dos territorios
    for (int i = 0; i < 5; i++) {
        printf("\n==================== CADASTRO DO TERRITORIO ======================= %D\n", i + 1);
        printf("Digite o nome do territorio; ");
        scanf("%29s", territorios[i].nome);
        printf("Digite a cor do exercito: ");
        scanf("%9s", territorios[i].cor);
        printf("Digite a quantidaded etropas: ");
        scanf("%d", &territorios[i].tropas);

    }

    // visualizaçção dos dados cadastrados
    printf("\n------------------- Territórios cadastrados --------------------\n");
    for (int i = 0; i < 5; i++) {
        printf("\nTerritorio %d\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do exercito: %s\n", territorios[i].cor);
        printf("Tropas: %d\n", territorios[i].tropas);

    } return 0;
}



