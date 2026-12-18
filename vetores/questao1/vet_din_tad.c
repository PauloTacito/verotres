#include <stdlib.h>
#include <string.h>
#include "vet_din_tad.h"

struct vetordin
{
    int n;
    int nmax;
    Aluno *v;
};

static void realoca(VetorDin *vet)
{
    vet->nmax *= 2;
    vet->v = realloc(vet->v, vet->nmax * sizeof(Aluno));
}

VetorDin *vd_cria(int tamanho)
{
    if (tamanho < 1)
    {
        tamanho = 1;
    }

    VetorDin *vet = malloc(sizeof(VetorDin));
    vet->n = 0;
    vet->nmax = tamanho;
    vet->v = malloc(vet->nmax * sizeof(Aluno));

    return vet;
}

void vd_insere(VetorDin *vet, Aluno aluno)
{
    if (vet->n == vet->nmax)
    {
        realoca(vet);
    }
    vet->v[vet->n] = aluno;
    vet->n++;
}

int vd_tam(VetorDin *vet)
{
    return vet->n;
}

int vd_cap(VetorDin *vet)
{
    return vet->nmax;
}

Aluno vd_acessa(VetorDin *vet, int i)
{
    return vet->v[i];
}

void vd_libera(VetorDin *vet)
{
    free(vet->v);
    free(vet);
}

int vd_remove_matricula(VetorDin *vet, int matricula)
{
    int pos = -1;
    int i;

    for (i = 0; i < vet->n; i++)
    {
        if (vet->v[i].matricula == matricula)
        {
            pos = i;
            break;
        }
    }

    if (pos == -1)
    {
        return -1;
    }

    for (i = pos; i < vet->n - 1; i++)
    {
        vet->v[i] = vet->v[i + 1];
    }

    vet->n--;

    if (vet->nmax > 1 && vet->n * 2 < vet->nmax)
    {
        vet->nmax /= 2;
        vet->v = realloc(vet->v, vet->nmax * sizeof(Aluno));
    }

    return pos;
}

int vd_busca_nome(VetorDin *vet, char *nome)
{
    int i;

    for (i = 0; i < vet->n; i++)
    {
        if (strcmp(vet->v[i].nome, nome) == 0)
        {
            return i;
        }
    }

    return -1;
}
