#include <stdio.h>

int main() {
    double M[12][12], S = 0; // M = matriz; C = Coluna; OP = Operação "S" ou "M"
    int C, i;
    char OP;

    scanf("%d %c", &C, &OP);

    for (i = 0; i < 12; i++) // Percorrer linhas
    {
        for (int j = 0; j < 12; j++) // Percorrer colunas
        {
            scanf("%lf", &M[i][j]);
        }
    }

    for (i = 0; i < 12; i++)
    {
        S = S + M[i][C];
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