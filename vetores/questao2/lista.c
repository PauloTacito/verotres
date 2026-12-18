#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

typedef struct listano ListaNo;

struct lista
{
    ListaNo *prim;
};

struct listano
{
    int info;
    ListaNo *prox;
};

Lista *lst_cria(void)
{
    Lista *l = malloc(sizeof(Lista));
    l->prim = NULL;
    return l;
}

void lst_libera(Lista *l)
{
    ListaNo *p = l->prim;

    while (p != NULL)
    {
        ListaNo *t = p->prox;
        free(p);
        p = t;
    }

    free(l);
}

void lst_insere(Lista *l, int v)
{
    ListaNo *novo = malloc(sizeof(ListaNo));
    novo->info = v;
    novo->prox = l->prim;
    l->prim = novo;
}

void lst_insere_ordenado(Lista *l, int v)
{
    ListaNo *ant = NULL;
    ListaNo *p = l->prim;

    while (p != NULL && p->info < v)
    {
        ant = p;
        p = p->prox;
    }

    ListaNo *novo = malloc(sizeof(ListaNo));
    novo->info = v;

    if (ant == NULL)
    {
        novo->prox = l->prim;
        l->prim = novo;
    }
    else
    {
        novo->prox = ant->prox;
        ant->prox = novo;
    }
}

void lst_retira(Lista *l, int v)
{
    ListaNo *ant = NULL;
    ListaNo *p = l->prim;

    while (p != NULL && p->info != v)
    {
        ant = p;
        p = p->prox;
    }

    if (p != NULL)
    {
        if (ant == NULL)
        {
            l->prim = p->prox;
        }
        else
        {
            ant->prox = p->prox;
        }
        free(p);
    }
}

int lst_vazia(Lista *l)
{
    return l->prim == NULL;
}

int lst_pertence(Lista *l, int v)
{
    ListaNo *p;

    for (p = l->prim; p != NULL; p = p->prox)
    {
        if (p->info == v)
        {
            return 1;
        }
    }

    return 0;
}

void lst_imprime(Lista *l)
{
    ListaNo *p;

    printf("[ ");
    for (p = l->prim; p != NULL; p = p->prox)
    {
        printf("%d ", p->info);
    }
    printf("]\n");
}

int comprimento(Lista *l)
{
    int n = 0;
    ListaNo *p;

    for (p = l->prim; p != NULL; p = p->prox)
    {
        n++;
    }

    return n;
}

int maiores(Lista *l, int x)
{
    int n = 0;
    ListaNo *p;

    for (p = l->prim; p != NULL; p = p->prox)
    {
        if (p->info > x)
        {
            n++;
        }
    }

    return n;
}

int ultimo(Lista *l)
{
    ListaNo *p = l->prim;

    while (p->prox != NULL)
    {
        p = p->prox;
    }

    return p->info;
}

void concatena(Lista *l1, Lista *l2)
{
    if (l1->prim == NULL)
    {
        l1->prim = l2->prim;
    }
    else
    {
        ListaNo *p = l1->prim;

        while (p->prox != NULL)
        {
            p = p->prox;
        }
        p->prox = l2->prim;
    }

    l2->prim = NULL;
}

void retira_n(Lista *l, int x)
{
    ListaNo *ant = NULL;
    ListaNo *p = l->prim;

    while (p != NULL)
    {
        if (p->info == x)
        {
            ListaNo *t = p;

            if (ant == NULL)
            {
                l->prim = p->prox;
            }
            else
            {
                ant->prox = p->prox;
            }

            p = p->prox;
            free(t);
        }
        else
        {
            ant = p;
            p = p->prox;
        }
    }
}

Lista *separa(Lista *l, int x)
{
    Lista *nova = lst_cria();
    ListaNo *p = l->prim;

    while (p != NULL && p->info != x)
    {
        p = p->prox;
    }

    if (p != NULL)
    {
        nova->prim = p->prox;
        p->prox = NULL;
    }

    return nova;
}

Lista *merge(Lista *l1, Lista *l2)
{
    Lista *nova = lst_cria();
    ListaNo *ult = NULL;
    ListaNo *p1 = l1->prim;
    ListaNo *p2 = l2->prim;
    int vez = 1;

    while (p1 != NULL || p2 != NULL)
    {
        ListaNo *escolhido;

        if ((vez == 1 && p1 != NULL) || p2 == NULL)
        {
            escolhido = p1;
            p1 = p1->prox;
        }
        else
        {
            escolhido = p2;
            p2 = p2->prox;
        }

        if (ult == NULL)
        {
            nova->prim = escolhido;
        }
        else
        {
            ult->prox = escolhido;
        }
        ult = escolhido;

        vez = (vez == 1) ? 2 : 1;
    }

    if (ult != NULL)
    {
        ult->prox = NULL;
    }

    l1->prim = NULL;
    l2->prim = NULL;
    free(l1);
    free(l2);

    return nova;
}

void inverte(Lista *l)
{
    ListaNo *ant = NULL;
    ListaNo *p = l->prim;

    while (p != NULL)
    {
        ListaNo *prox = p->prox;
        p->prox = ant;
        ant = p;
        p = prox;
    }

    l->prim = ant;
}

void para_circular(Lista *l)
{
    ListaNo *p = l->prim;

    if (p == NULL)
    {
        return;
    }

    while (p->prox != NULL)
    {
        p = p->prox;
    }

    p->prox = l->prim;
}

void lcirc_imprime(Lista *l)
{
    ListaNo *p = l->prim;

    printf("[ ");
    if (p != NULL)
    {
        do
        {
            printf("%d ", p->info);
            p = p->prox;
        } while (p != l->prim);
    }
    printf("] (volta para o %d)\n", l->prim != NULL ? l->prim->info : 0);
}

void lcirc_libera(Lista *l)
{
    ListaNo *p = l->prim;

    if (p != NULL)
    {
        do
        {
            ListaNo *t = p->prox;
            free(p);
            p = t;
        } while (p != l->prim);
    }

    free(l);
}
