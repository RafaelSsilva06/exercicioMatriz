#include <stdio.h>

int main(){
    int a[3][4];
    int i, j;
    int vetor[3];
    int soma = 0;

    for (i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            printf("Digite os valores da matriz:");
            scanf("%d", &a[i][j]);
        }
    }
    
    for(i =0; i < 3; i++){
        vetor[i] = 0;
        for(j = 0; j < 4; j++){
            vetor[i] += a[i][j];
        }
    }

    for(i = 0; i <3; i++){
        soma += vetor[i];
    }

    printf("soma das linhas:");
        for(i = 0; i < 3; i++){
            printf("linha %d: %d", i, vetor[i]);
        }

    printf("soma total: %d/n", soma);

        return 0;
}