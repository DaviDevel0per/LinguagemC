#include <stdio.h>

int main() {
    double M[12][12], S = 0; // M = matriz; L = Linha; OP = Operação "S" ou "M"
    int L, j;
    char OP;

    scanf("%d %c", &L, &OP);

    for (int i = 0; i < 12; i++) // Percorrer linhas
    {
        for (j = 0; j < 12; j++) // Percorrer colunas
        {
            scanf("%lf", &M[i][j]);
        }
    }

    for (j = 0; j < 12; j++)
    {
        S = S + M[L][j];
    }

    if (OP == 'M')
    {
        S = S / 12;

        printf("%.1lf\n", S);
    }
    else if (OP == 'S')
    {
        printf("%.1lf\n", S);
    }
    
    return 0;
};