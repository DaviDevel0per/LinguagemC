#include <stdio.h>

int main() {
    int N, Menor, Pos;
    
    scanf("%d", &N);

    int X[N];

    scanf("%d", &X[0]);

    Menor = X[0];

    for (int i = 1; i < N; i++)
    {
        scanf("%d", &X[i]);

        if (X[i] < Menor)
        {
            Menor = X[i];
            Pos   = i;
        }
    }

    printf("Menor valor: %d\n", Menor);
    printf("Posicao: %d\n", Pos);

    return 0;
};