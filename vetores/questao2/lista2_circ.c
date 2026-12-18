#include <stdio.h>
#include <stdlib.h>
#include "lista2_circ.h"

typedef struct listano2circ ListaNo2Circ;

struct lista2circ
{
    ListaNo2Circ *prim;
};

struct listano2circ
{
    int info;
    ListaNo2Circ *ant;
    ListaNo2Circ *prox;
};

Lista2Circ *lcirc2_cria(void)
{
    Lista2Circ *l = malloc(sizeof(Lista2Circ));
    l->prim = NULL;
    return l;
}

void lcirc2_insere(Lista2Circ *l, int v)
{
    ListaNo2Circ *novo = malloc(sizeof(ListaNo2Circ));
    novo->info = v;

    if (l->prim == NULL)
    {
        novo->prox = novo;
        novo->ant = novo;
        l->prim = novo;
    }
    else
    {
        ListaNo2Circ *ult = l->prim->ant;

        novo->prox = l->prim;
        novo->ant = ult;
        ult->prox = novo;
        l->prim->ant = novo;
    }
}

void lcirc2_retira(Lista2Circ *l, int v)
{
    ListaNo2Circ *p = l->prim;

    if (p == NULL)
    {
        return;
    }

    do
    {
        if (p->info == v)
        {
            if (p->prox == p)
            {
                l->prim = NULL;
            }
            else
            {
                p->ant->prox = p->prox;
                p->prox->ant = p->ant;

                if (p == l->prim)
                {
                    l->prim = p->prox;
                }
            }

            free(p);
            return;
        }

        p = p->prox;
    } while (p != l->prim);
}

void lcirc2_imprime(Lista2Circ *l)
{
    ListaNo2Circ *p = l->prim;

    printf("[ ");
    if (p != NULL)
    {
        do
        {
            printf("%d ", p->info);
            p = p->prox;
        } while (p != l->prim);
    }
    printf("]\n");
}

void lcirc2_imprime_inverso(Lista2Circ *l)
{
    ListaNo2Circ *p;

    printf("[ ");
    if (l->prim != NULL)
    {
        p = l->prim->ant;
        do
        {
            printf("%d ", p->info);
            p = p->ant;
        } while (p != l->prim->ant);
    }
    printf("]\n");
}

void lcirc2_libera(Lista2Circ *l)
{
    ListaNo2Circ *p = l->prim;

    if (p != NULL)
    {
        do
        {
            ListaNo2Circ *t = p->prox;
            free(p);
            p = t;
        } while (p != l->prim);
    }

    free(l);
}
