#include <stdio.h>
#include <stdlib.h>
#include "lista2.h"

typedef struct listano2 ListaNo2;

struct lista2
{
    ListaNo2 *prim;
    ListaNo2 *ult;
};

struct listano2
{
    int info;
    ListaNo2 *ant;
    ListaNo2 *prox;
};

Lista2 *lst2_cria(void)
{
    Lista2 *l = malloc(sizeof(Lista2));
    l->prim = NULL;
    l->ult = NULL;
    return l;
}

void lst2_insere_inicio(Lista2 *l, int v)
{
    ListaNo2 *novo = malloc(sizeof(ListaNo2));
    novo->info = v;
    novo->prox = l->prim;
    novo->ant = NULL;

    if (l->prim != NULL)
    {
        l->prim->ant = novo;
    }
    else
    {
        l->ult = novo;
    }

    l->prim = novo;
}

void lst2_insere_final(Lista2 *l, int v)
{
    ListaNo2 *novo = malloc(sizeof(ListaNo2));
    novo->info = v;
    novo->ant = l->ult;
    novo->prox = NULL;

    if (l->ult != NULL)
    {
        l->ult->prox = novo;
    }
    else
    {
        l->prim = novo;
    }

    l->ult = novo;
}

static ListaNo2 *lst2_busca(Lista2 *l, int v)
{
    ListaNo2 *p;

    for (p = l->prim; p != NULL; p = p->prox)
    {
        if (p->info == v)
        {
            return p;
        }
    }

    return NULL;
}

void lst2_retira(Lista2 *l, int v)
{
    ListaNo2 *p = lst2_busca(l, v);

    if (p == NULL)
    {
        return;
    }

    if (p == l->prim)
    {
        l->prim = p->prox;
    }
    else
    {
        p->ant->prox = p->prox;
    }

    if (p == l->ult)
    {
        l->ult = p->ant;
    }
    else
    {
        p->prox->ant = p->ant;
    }

    free(p);
}

void lst2_imprime(Lista2 *l)
{
    ListaNo2 *p;

    printf("[ ");
    for (p = l->prim; p != NULL; p = p->prox)
    {
        printf("%d ", p->info);
    }
    printf("]\n");
}

void lst2_libera(Lista2 *l)
{
    ListaNo2 *p = l->prim;

    while (p != NULL)
    {
        ListaNo2 *t = p->prox;
        free(p);
        p = t;
    }

    free(l);
}

void retira_inicio(Lista2 *l)
{
    ListaNo2 *p = l->prim;

    if (p == NULL)
    {
        return;
    }

    l->prim = p->prox;

    if (l->prim != NULL)
    {
        l->prim->ant = NULL;
    }
    else
    {
        l->ult = NULL;
    }

    free(p);
}

void retira_final(Lista2 *l)
{
    ListaNo2 *p = l->ult;

    if (p == NULL)
    {
        return;
    }

    l->ult = p->ant;

    if (l->ult != NULL)
    {
        l->ult->prox = NULL;
    }
    else
    {
        l->prim = NULL;
    }

    free(p);
}
