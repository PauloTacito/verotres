#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista_str.h"

typedef struct listanostr ListaNoStr;

struct listastr
{
    ListaNoStr *prim;
};

struct listanostr
{
    char *info;
    ListaNoStr *prox;
};

static ListaNoStr *cria_no(char *s)
{
    ListaNoStr *novo = malloc(sizeof(ListaNoStr));
    novo->info = malloc(strlen(s) + 1);
    strcpy(novo->info, s);
    novo->prox = NULL;
    return novo;
}

ListaStr *lststr_cria(void)
{
    ListaStr *l = malloc(sizeof(ListaStr));
    l->prim = NULL;
    return l;
}

void lststr_insere(ListaStr *l, char *s)
{
    ListaNoStr *novo = cria_no(s);
    novo->prox = l->prim;
    l->prim = novo;
}

void lststr_imprime(ListaStr *l)
{
    ListaNoStr *p;

    printf("[ ");
    for (p = l->prim; p != NULL; p = p->prox)
    {
        printf("\"%s\" ", p->info);
    }
    printf("]\n");
}

void lststr_libera(ListaStr *l)
{
    ListaNoStr *p = l->prim;

    while (p != NULL)
    {
        ListaNoStr *t = p->prox;
        free(p->info);
        free(p);
        p = t;
    }

    free(l);
}

ListaStr *copia(ListaStr *l)
{
    ListaStr *nova = lststr_cria();
    ListaNoStr *ult = NULL;
    ListaNoStr *p;

    for (p = l->prim; p != NULL; p = p->prox)
    {
        ListaNoStr *novo = cria_no(p->info);

        if (ult == NULL)
        {
            nova->prim = novo;
        }
        else
        {
            ult->prox = novo;
        }
        ult = novo;
    }

    return nova;
}

static ListaNoStr *copia_nos(ListaNoStr *p)
{
    if (p == NULL)
    {
        return NULL;
    }

    ListaNoStr *novo = cria_no(p->info);
    novo->prox = copia_nos(p->prox);
    return novo;
}

ListaStr *copia_rec(ListaStr *l)
{
    ListaStr *nova = lststr_cria();
    nova->prim = copia_nos(l->prim);
    return nova;
}
