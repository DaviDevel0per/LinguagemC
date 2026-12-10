#include <stdio.h>

int main() {
    int N, M, i;
    long long int FatN, FatM, S;

    while (scanf("%d %d", &N, &M) != EOF)
    {   
        FatN = FatM = 1;

        for (i = 2; i <= N; i++)
            FatN = FatN * i;

        for (i = 2; i <= M; i++)
            FatM = FatM * i;
        
        S = FatM + FatN;
        
        printf("%lld\n", S);
    }
    
    return 0;
}