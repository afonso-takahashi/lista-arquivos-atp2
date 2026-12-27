#include <stdio.h>

int main()
{
    FILE *arq;
    char palavra[20];

    arq = fopen("exemplo.txt", "w");
    scanf("%s", palavra);

    fclose(arq);

    return 0;
}
