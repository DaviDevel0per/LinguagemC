#include <stdio.h>

int main() {
    int N, M, j;

    scanf("%d", &N);

    for (int i = 0; i < N; i++)
    {
        scanf("%d", &M);

        for (j = 2; j < M && M % j != 0; j++); // FOR DO CACHORRO!!! PARAR QUANDO ACABAR OU ACHAR DIVISÃO COM RESTO 0
        // Achou ou acabou

        if (j < M) // ACHOOOU!!! <3 (nao é primo)
        {
            printf("Not Prime\n");
        }
        else // Num acho (é primo)
        {
            printf("Prime\n");
        }
    }
    
    return 0;
}