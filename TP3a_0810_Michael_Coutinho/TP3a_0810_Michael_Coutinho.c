// instrução para permitir ultrapassar a mensagem de erro
// do scanf()
#define _CRT_SECURE_NO_WARNINGS

//importar bilbiotecas para o nosso projeto
#include <stdio.h>
#include <stdlib.h>


// Exercício 1 – Ler e mostrar o conteúdo do ficheiro ficheiro_tp3.txt
void exercicio_1() {
    FILE* fp;
    char texto[1000];

    fp = fopen("ficheiro_tp3.txt", "r");
    if (fp == NULL) {
        printf("Erro ao ler a informacao do ficheiro\n");
    }
    else {
        while (fgets(texto, sizeof(texto), fp) != NULL) {
            printf("%s", texto); // imprime linha a linha
        }
        fclose(fp);
    }
}

// Exercício 2 – Criar ficheiro e escrever conteúdo
void exercicio_2() {
    FILE* fp;

    fp = fopen("ficheiro_tp3_escrita.txt", "w");
    if (fp == NULL) {
        printf("Erro ao criar o ficheiro\n");
    }
    else {
        char texto[100] = "Este e um ficheiro de teste criado no exercicio 2.";
        puts(texto);         // mostra no ecrã
        fputs(texto, fp);    // grava dentro do ficheiro
        fclose(fp);
    }
}

// Exercício 3 – Acrescentar informação ao ficheiro
void exercicio_3() {
    FILE* fp;

    fp = fopen("ficheiro_tp3_escrita.txt", "a");
    if (fp == NULL) {
        printf("Erro ao abrir o ficheiro\n");
    }
    else {
        char expressao[150] = "Aqui acrescentamos mais uma linha de conteudo no exercicio 3.";
        puts(expressao);        // mostra no ecrã
        fputs("\n", fp);        // quebra de linha antes de acrescentar
        fputs(expressao, fp);   // escreve no ficheiro
        fclose(fp);
    }
}

int main() {
    printf("\n Executando Exercicio 1 \n");
    exercicio_1();

    printf("\n Executando Exercicio 2 \n");
    exercicio_2();

    printf("\n Executando Exercicio 3 \n");
    exercicio_3();

    return 0;
}