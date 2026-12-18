#ifndef VET_DIN_H
#define VET_DIN_H

typedef struct aluno
{
    char nome[50];
    int matricula;
    float nota;
} Aluno;

typedef struct vetordin VetorDin;

VetorDin *vd_cria(int tamanho);
void vd_insere(VetorDin *vd, Aluno aluno);
int vd_tam(VetorDin *vd);
int vd_cap(VetorDin *vd);
Aluno vd_acessa(VetorDin *vd, int i);
void vd_libera(VetorDin *vd);
int vd_remove_matricula(VetorDin *vd, int matricula);
int vd_busca_nome(VetorDin *vd, char *nome);

#endif
