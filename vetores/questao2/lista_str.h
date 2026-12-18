#ifndef LISTA_STR_H
#define LISTA_STR_H

typedef struct listastr ListaStr;

ListaStr *lststr_cria(void);
void lststr_insere(ListaStr *l, char *s);
void lststr_imprime(ListaStr *l);
void lststr_libera(ListaStr *l);

ListaStr *copia(ListaStr *l);
ListaStr *copia_rec(ListaStr *l);

#endif
