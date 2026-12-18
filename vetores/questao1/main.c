#include <stdio.h>
#include <string.h>
#include "vet_din_tad.h"

void limpar_buffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void ler_nome(char *nome, int tamanho)
{
    fgets(nome, tamanho, stdin);
    nome[strcspn(nome, "\n")] = '\0';
}

void mostrar_aluno(Aluno a)
{
    printf("Nome: %s | Matricula: %d | Nota final: %.2f\n", a.nome, a.matricula, a.nota);
}

void inserir_alunos(VetorDin *turma)
{
    Aluno a;
    char continuar;

    do
    {
        printf("\nNome: ");
        ler_nome(a.nome, sizeof(a.nome));

        printf("Matricula: ");
        scanf("%d", &a.matricula);

        printf("Nota final: ");
        scanf("%f", &a.nota);
        limpar_buffer();

        vd_insere(turma, a);
        printf("Aluno cadastrado!\n");

        printf("Inserir outro aluno? (s/n): ");
        scanf(" %c", &continuar);
        limpar_buffer();
    } while (continuar == 's' || continuar == 'S');
}

void exibir_alunos(VetorDin *turma)
{
    int i;
    int n = vd_tam(turma);

    printf("\n--- Alunos cadastrados: %d (capacidade: %d) ---\n", n, vd_cap(turma));

    if (n == 0)
    {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    for (i = 0; i < n; i++)
    {
        printf("[%d] ", i);
        mostrar_aluno(vd_acessa(turma, i));
    }
}

void remover_aluno(VetorDin *turma)
{
    int matricula;
    int pos;

    printf("\nMatricula do aluno a remover: ");
    scanf("%d", &matricula);
    limpar_buffer();

    pos = vd_remove_matricula(turma, matricula);

    if (pos == -1)
    {
        printf("Aluno com matricula %d nao encontrado.\n", matricula);
    }
    else
    {
        printf("Aluno removido com sucesso (estava no indice %d).\n", pos);
    }
}

void buscar_aluno(VetorDin *turma)
{
    char nome[50];
    int pos;

    printf("\nNome do aluno a buscar: ");
    ler_nome(nome, sizeof(nome));

    pos = vd_busca_nome(turma, nome);

    if (pos == -1)
    {
        printf("Aluno \"%s\" nao encontrado.\n", nome);
    }
    else
    {
        printf("Aluno encontrado no indice %d:\n", pos);
        mostrar_aluno(vd_acessa(turma, pos));
    }
}

int main(void)
{
    VetorDin *turma = vd_cria(4);
    int opcao;

    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Inserir um novo aluno\n");
        printf("2. Exibir a lista completa de alunos\n");
        printf("3. Remover um aluno pelo numero de matricula\n");
        printf("4. Buscar um aluno pelo nome\n");
        printf("5. Sair do programa\n");
        printf("Opcao: ");
        opcao = 0;
        scanf("%d", &opcao);
        limpar_buffer();

        switch (opcao)
        {
            case 1:
                inserir_alunos(turma);
                break;
            case 2:
                exibir_alunos(turma);
                break;
            case 3:
                remover_aluno(turma);
                break;
            case 4:
                buscar_aluno(turma);
                break;
            case 5:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida.\n");
        }
    } while (opcao != 5);

    vd_libera(turma);
    return 0;
}
