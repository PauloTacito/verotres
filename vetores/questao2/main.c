#include <stdio.h>
#include "lista.h"
#include "lista_str.h"
#include "lista2.h"
#include "lista2_circ.h"

int main(void)
{
    printf("===== TAD Lista (funcoes do livro) =====\n");
    Lista *l = lst_cria();
    printf("Vazia? %d\n", lst_vazia(l));
    lst_insere(l, 23);
    lst_insere(l, 45);
    lst_insere(l, 56);
    lst_insere(l, 78);
    printf("Depois de inserir 23, 45, 56, 78: ");
    lst_imprime(l);
    printf("Vazia? %d\n", lst_vazia(l));
    printf("Pertence 45? %d | Pertence 99? %d\n", lst_pertence(l, 45), lst_pertence(l, 99));
    lst_retira(l, 78);
    printf("Retirando 78: ");
    lst_imprime(l);
    lst_retira(l, 45);
    printf("Retirando 45: ");
    lst_imprime(l);
    lst_libera(l);

    Lista *ord = lst_cria();
    lst_insere_ordenado(ord, 30);
    lst_insere_ordenado(ord, 10);
    lst_insere_ordenado(ord, 50);
    lst_insere_ordenado(ord, 20);
    printf("Insere ordenado 30, 10, 50, 20: ");
    lst_imprime(ord);
    lst_libera(ord);

    Lista *a = lst_cria();
    lst_insere(a, 7);
    lst_insere(a, 3);
    lst_insere(a, 9);
    lst_insere(a, 1);
    lst_insere(a, 5);
    printf("\nLista de teste: ");
    lst_imprime(a);

    printf("\n===== Exercicio 1 - comprimento =====\n");
    printf("Comprimento: %d\n", comprimento(a));

    printf("\n===== Exercicio 2 - maiores =====\n");
    printf("Maiores que 4: %d\n", maiores(a, 4));
    printf("Maiores que 10: %d\n", maiores(a, 10));

    printf("\n===== Exercicio 3 - ultimo =====\n");
    printf("Ultimo: %d\n", ultimo(a));

    printf("\n===== Exercicio 4 - concatena =====\n");
    Lista *b = lst_cria();
    lst_insere(b, 200);
    lst_insere(b, 100);
    printf("l1: ");
    lst_imprime(a);
    printf("l2: ");
    lst_imprime(b);
    concatena(a, b);
    printf("Depois de concatenar\nl1: ");
    lst_imprime(a);
    printf("l2: ");
    lst_imprime(b);
    lst_libera(b);

    printf("\n===== Exercicio 5 - retira_n =====\n");
    Lista *c = lst_cria();
    lst_insere(c, 2);
    lst_insere(c, 8);
    lst_insere(c, 2);
    lst_insere(c, 4);
    lst_insere(c, 2);
    printf("Antes: ");
    lst_imprime(c);
    retira_n(c, 2);
    printf("Retirando todos os 2: ");
    lst_imprime(c);
    lst_libera(c);

    printf("\n===== Exercicio 6 - separa =====\n");
    printf("Lista: ");
    lst_imprime(a);
    Lista *segunda = separa(a, 9);
    printf("Separando depois do 9\nPrimeira: ");
    lst_imprime(a);
    printf("Segunda: ");
    lst_imprime(segunda);
    Lista *vazia = separa(segunda, 999);
    printf("Separando por um valor que nao existe (999), a nova lista fica: ");
    lst_imprime(vazia);
    lst_libera(vazia);
    lst_libera(segunda);

    printf("\n===== Exercicio 7 - merge =====\n");
    Lista *m1 = lst_cria();
    Lista *m2 = lst_cria();
    lst_insere(m1, 5);
    lst_insere(m1, 3);
    lst_insere(m1, 1);
    lst_insere(m2, 80);
    lst_insere(m2, 60);
    lst_insere(m2, 40);
    lst_insere(m2, 20);
    printf("l1: ");
    lst_imprime(m1);
    printf("l2: ");
    lst_imprime(m2);
    Lista *junta = merge(m1, m2);
    printf("Merge: ");
    lst_imprime(junta);

    printf("\n===== Exercicio 8 - inverte =====\n");
    inverte(junta);
    printf("Invertida: ");
    lst_imprime(junta);
    lst_libera(junta);

    printf("\n===== Exercicio 9 - copia (strings) =====\n");
    ListaStr *nomes = lststr_cria();
    lststr_insere(nomes, "Carla");
    lststr_insere(nomes, "Bruno");
    lststr_insere(nomes, "Ana");
    printf("Original: ");
    lststr_imprime(nomes);
    ListaStr *copia1 = copia(nomes);
    ListaStr *copia2 = copia_rec(nomes);
    printf("Copia iterativa: ");
    lststr_imprime(copia1);
    printf("Copia recursiva: ");
    lststr_imprime(copia2);
    lststr_libera(nomes);
    printf("Depois de liberar a original, as copias continuam:\n");
    lststr_imprime(copia1);
    lststr_imprime(copia2);
    lststr_libera(copia1);
    lststr_libera(copia2);

    printf("\n===== Exercicio 10 - para_circular =====\n");
    printf("Lista: ");
    lst_imprime(a);
    para_circular(a);
    printf("Circular: ");
    lcirc_imprime(a);
    lcirc_libera(a);

    printf("\n===== Exercicio 11 - retira_inicio e retira_final =====\n");
    Lista2 *d = lst2_cria();
    lst2_insere_final(d, 10);
    lst2_insere_final(d, 20);
    lst2_insere_final(d, 30);
    lst2_insere_inicio(d, 5);
    printf("Lista dupla: ");
    lst2_imprime(d);
    retira_inicio(d);
    printf("retira_inicio: ");
    lst2_imprime(d);
    retira_final(d);
    printf("retira_final: ");
    lst2_imprime(d);
    retira_final(d);
    retira_inicio(d);
    printf("Retirando o resto: ");
    lst2_imprime(d);
    retira_inicio(d);
    lst2_insere_final(d, 99);
    printf("Inserindo de novo depois de esvaziar: ");
    lst2_imprime(d);
    lst2_libera(d);

    printf("\n===== Exercicio 12 - lista circular duplamente encadeada =====\n");
    Lista2Circ *e = lcirc2_cria();
    lcirc2_insere(e, 1);
    lcirc2_insere(e, 2);
    lcirc2_insere(e, 3);
    lcirc2_insere(e, 4);
    printf("Ida: ");
    lcirc2_imprime(e);
    printf("Volta: ");
    lcirc2_imprime_inverso(e);
    lcirc2_retira(e, 1);
    printf("Retirando 1 (o primeiro): ");
    lcirc2_imprime(e);
    lcirc2_retira(e, 3);
    printf("Retirando 3 (do meio): ");
    lcirc2_imprime(e);
    printf("Volta: ");
    lcirc2_imprime_inverso(e);
    lcirc2_retira(e, 2);
    lcirc2_retira(e, 4);
    printf("Retirando o resto: ");
    lcirc2_imprime(e);
    lcirc2_libera(e);

    return 0;
}
