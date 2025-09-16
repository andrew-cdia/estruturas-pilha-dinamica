#include <stdio.h>
#include <ctype.h>
#include "pilha_dinamica (ex1 e ex2).h"

int main()
{
    char sentenca[50];

    gets(sentenca);

    char *p = &sentenca[0];
    Pilha pilha;
    inicializaPilha(&pilha);

    while (*p != '\0')
    {
        if (isalnum(*p))
        {
            printf("%c ", *p);
        }
        else if (*p == ')')
        {
            while (pilha.topo->valor != '(')
            {
                char retorno = pop(&pilha);
                if (retorno != ' ')
                {
                    printf("%c ", retorno);
                }
            }
        }
        else
        {
            push(&pilha, *p);
        }

        p++;
    }

    return 0;
}