#include <stdio.h>

int main() {
    int N, H[100], i, valido;
    
    scanf("%d", &N);

    for (i = 0; i < N; i++)
    {
        scanf("%d", &H[i]);
    }

    for (i = 1; i < N - 1; i++)
    {
        // Comparar o H[i] com o H[i-1] e H[i+1]

        if (H[i] > H[i - 1] && H[i] < H[i + 1])
        {

        }
        else if (H[i] < H[i - 1] && H[i] > H[i + 1])
        {
            
        }
    }

    return 0;
};