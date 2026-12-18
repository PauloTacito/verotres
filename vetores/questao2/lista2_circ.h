#ifndef LISTA2_CIRC_H
#define LISTA2_CIRC_H

typedef struct lista2circ Lista2Circ;

Lista2Circ *lcirc2_cria(void);
void lcirc2_insere(Lista2Circ *l, int v);
void lcirc2_retira(Lista2Circ *l, int v);
void lcirc2_imprime(Lista2Circ *l);
void lcirc2_imprime_inverso(Lista2Circ *l);
void lcirc2_libera(Lista2Circ *l);

#endif
