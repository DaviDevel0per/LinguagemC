#include <stdio.h>

int main() {
    int N, i, j;

    scanf("%d", &N);
    
    int M[N][N];

    for (i = 0; i < N; i++)
    {
        M[i][i] = 1;
    }
    
    return 0;
};