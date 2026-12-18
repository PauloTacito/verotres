#ifndef LISTA2_H
#define LISTA2_H

typedef struct lista2 Lista2;

Lista2 *lst2_cria(void);
void lst2_insere_inicio(Lista2 *l, int v);
void lst2_insere_final(Lista2 *l, int v);
void lst2_retira(Lista2 *l, int v);
void lst2_imprime(Lista2 *l);
void lst2_libera(Lista2 *l);

void retira_inicio(Lista2 *l);
void retira_final(Lista2 *l);

#endif
