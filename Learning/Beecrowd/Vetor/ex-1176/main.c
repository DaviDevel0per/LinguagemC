#include <stdio.h>

int main() {
    int T, N;
    
    scanf("%d", &T);

    for (int i = 0; i < T; i++)
    {
        scanf("%d", &N);

        unsigned long long int Fib[N];

        Fib[0] = 0; // primeiro
        Fib[1] = 1; // Segundo

        for (int j = 2; j <= N; j++)
        {
            Fib[j] = Fib[j - 1] + Fib[j - 2];
        }

        printf("Fib(%d) = %lld\n", N, Fib[N]);
    }

    return 0;
};