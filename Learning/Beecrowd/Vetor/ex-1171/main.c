#include <stdio.h>

int main() {
    int N, Num, i;
    int contN[2001];

    for (i = 0; i < 2001; i++) // Zerando contadores
    {
        contN[i] = 0;
    }

    scanf("%d", &N);

    for (i = 0; i < N; i++)
    {
        scanf("%d", &Num);

        contN[Num]++;
    }
    
    for (i = 0; i < 2001; i++)
    {
        if (contN[i] > 0)
            printf("%d aparece %d vez(es)\n", i, contN[i]);
    }
    
    return 0;
};