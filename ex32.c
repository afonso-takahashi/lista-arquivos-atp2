#include <stdio.h>
#include <string.h>
#include <windows.h>

#define MAX 260

int main()
{
    WIN32_FIND_DATA d;
    HANDLE h;
    FILE *f1, *f2;
    char pasta[MAX], busca[MAX], nomes[100][MAX], c1[MAX], c2[MAX];
    int total = 0, i, j, b1, b2;

    printf("DIRETORIO: ");
    fgets(pasta, MAX, stdin);
    pasta[strcspn(pasta, "\n")] = '\0';

    sprintf(busca, "%s\\*", pasta);
    h = FindFirstFile(busca, &d);
    if(h == INVALID_HANDLE_VALUE) return 1;

    do
    {
        if(!(d.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && total < 100)
            strcpy(nomes[total++], d.cFileName);
    } while(FindNextFile(h, &d));

    FindClose(h);

    for(i = 0; i < total; i++)
    {
        for(j = i + 1; j < total; j++)
        {
            sprintf(c1, "%s\\%s", pasta, nomes[i]);
            sprintf(c2, "%s\\%s", pasta, nomes[j]);
            f1 = fopen(c1, "rb");
            f2 = fopen(c2, "rb");

            if(f1 && f2)
            {
                do { b1 = fgetc(f1); b2 = fgetc(f2); } while(b1 == b2 && b1 != EOF);
                if(b1 == b2) printf("DUPLICADOS: %s == %s\n", nomes[i], nomes[j]);
            }

            if(f1) fclose(f1);
            if(f2) fclose(f2);
        }
    }

    return 0;
}
