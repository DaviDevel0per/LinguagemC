#include <stdio.h>

// Loop para contagem, 1, 2, 3, 4, 5 // Parar quando
// Loop para ver divisores, 6 % 1, 6 % 2, 6 % 3... 6 % 6

int main() {
    int N, D, ND, j, k;

    scanf("%d", &N);

    for (int i = 0; i < N; i++)
    {   
        ND = 0;

        scanf("%d", &D);

        for (j = 1; ND < D; j++) // loop para contagem, j seria dividendo
        {   
            ND = 0;

            for (k = 1; k <= j; k++) // loop para ver divisores, k seria o divisor
            {   
                if (j % k == 0) // se sobrar 0 é um divisor
                {   
                    ND++;
                }
            }
        }

        printf("%d\n", ND);
    }
    
    return 0;
}