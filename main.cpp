#include <iostream>
#include <stdio.h>
#include <stdlib.h>


void cadastroVetor(int *v,int tam) {
    for(int i = 0; i < tam; i++) {
        printf("Digite um numero para o posicao %d: ", i);
        scanf("%d", &v[i]);
    }
}

void maiorNum(int *v,int tam) {
    int maior = 0, cont = 0;
    for(int i = 0; i < tam; i++) {
        if(v[i] > maior) {
            maior = v[i];
        }
    }for(int i = 0; i < tam; i++) {
        if(v[i] == maior) {
            cont++;
        }
    }
    printf("O maior numero eh: %d e ele apareceu %d vezes", maior, cont);
}

int main() {
    int tam, i, num;
    int *v;
    printf("Qual o tamanho desejado para o vetor: ");
    scanf("%d", &tam);
    v = (int*)malloc(tam * sizeof(int));
    if (v == NULL) {
        printf("Erro ao alocar memoria");
        exit(1);
    }
    cadastroVetor(v,tam);
    maiorNum(v,tam);
    return 0;
}
