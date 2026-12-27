    #include <stdio.h>
    #include <stdlib.h>

    int main()
    {
        FILE *arq;
        int freq[256] = {0};
        int j;
        unsigned char carac;

        arq = fopen("freq.txt", "r");

        if(arq == NULL)
        {
            perror("ERRO: ");
            return 1;
        }

        while(fscanf(arq, "%c", &carac) != EOF)
        {
            freq[carac]++;
        }

        for(j = 0; j < 256; j++)
        {
            if(freq[j] > 0)
            {
                printf("Caractere '%c': %d vezes\n", j, freq[j]);
            }
        }

        fclose(arq);
        return 0;
    }
