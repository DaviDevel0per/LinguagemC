
#include <stdio.h>

int main() {
    int N, i;
    int vet[100];
    int valido = 1;

    scanf("%d", &N);

    for(i = 0; i < N; i++) {
        scanf("%d", &vet[i]);
    }

    for(i = 1; i < N - 1; i++) {

        if(vet[i] > vet[i-1] && vet[i] > vet[i+1]) {
            valido = 1;
        }
        else if(vet[i] < vet[i-1] && vet[i] < vet[i+1]) {
            valido = 1;
        }
        else {
            valido = 0;
            break;
        }
    }

    printf("%d\n", valido);

    return 0;
}
