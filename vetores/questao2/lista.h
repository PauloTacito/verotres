#ifndef LISTA_H
#define LISTA_H

typedef struct lista Lista;

Lista *lst_cria(void);
void lst_libera(Lista *l);
void lst_insere(Lista *l, int v);
void lst_insere_ordenado(Lista *l, int v);
void lst_retira(Lista *l, int v);
int lst_vazia(Lista *l);
int lst_pertence(Lista *l, int v);
void lst_imprime(Lista *l);

int comprimento(Lista *l);
int maiores(Lista *l, int x);
int ultimo(Lista *l);
void concatena(Lista *l1, Lista *l2);
void retira_n(Lista *l, int x);
Lista *separa(Lista *l, int x);
Lista *merge(Lista *l1, Lista *l2);
void inverte(Lista *l);
void para_circular(Lista *l);

void lcirc_imprime(Lista *l);
void lcirc_libera(Lista *l);

#endif
