#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define MAX 260

int main()
{
    WIN32_FIND_DATA dados;
    HANDLE hFind;
    LARGE_INTEGER tamArquivo;
    unsigned long long total = 0;
    char caminho[MAX];

    printf("DIGITE O CAMINHO DO DIRETORIO: ");
    fgets(caminho, MAX, stdin);
    caminho[strcspn(caminho, "\n")] = '\0';

    hFind = FindFirstFile(caminho, &dados);

    if(hFind == INVALID_HANDLE_VALUE)
    {
        printf("ERRO AO ABRIR O DIRETORIO\n");
        return 1;
    }

    do
    {
        if(!(dados.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY))
        {
            tamArquivo.LowPart = dados.nFileSizeLow;
            tamArquivo.HighPart = dados.nFileSizeHigh;
            total += tamArquivo.QuadPart;
        }
    } while(FindNextFile(hFind, &dados));

    FindClose(hFind);

    printf("Tamanho total ocupado: %llu bytes\n", total);

    return 0;
}
