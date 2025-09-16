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

    int a, b;

    while (*p != '\0')
    {
        if (isdigit(*p))
        {
            push(&pilha, *p - '0');
        }
        else if (*p != ' ')
        {
            a = pop(&pilha);
            b = pop(&pilha);

            if (*p == '+')
            {
                push(&pilha, a + b);
            }
            else if (*p == '-')
            {
                push(&pilha, a - b);
            }
            else if (*p == '*')
            {
                push(&pilha, a * b);
            }
            else if (*p == '/')
            {
                push(&pilha, a / b);
            }
        }

        p++;
    }

    int res = pop(&pilha);

    printf("%d\n", res);

    return 0;
}