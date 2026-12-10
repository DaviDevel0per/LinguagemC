#include <stdio.h>

int main() {
    int N, M, i, ND, SD, MD, QntP = 0, MND = 0, QtdImp = 0, NDGeral = 0, MNDGeral = 0;
    double Media;

    scanf("%d", &N);

    while (N)
    {   
        ND = SD = MD = 0;

        scanf("%d", &M);

        // Numero primo ou composto
        for (i = 2; i < M && M % i != 0; i++);
        // achou ou acabou

        if (i >= M)
        {
            QntP++;
        }

        // Quantidade de Divisores e soma de divisores
        for (i = 1; i <= M; i++)
        {
            if (M % i == 0)
            {
                ND++;
                NDGeral++;
                SD = SD + i;

                if (i > MD)
                {
                    MD = i;
                }

                if (i % 2 > 0)
                {
                    QtdImp++;
                }

                Media = Media + i;
            }
        }

        if (MD > MND)
        {
            MND = MD;
        }
        
        scanf("%d", &N);
    }
    
    Media = Media/NDGeral;

    printf("%d\n", QntP);
    printf("%d\n", MND);
    printf("%d\n", Media);
    printf("%d\n", QtdImp);
    
    
    return 0;
}