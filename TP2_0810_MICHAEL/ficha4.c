// instrução para permitir ultrapassar a mensagem de erro
// do scanf()
#define _CRT_SECURE_NO_WARNINGS

//importar bilbiotecas para o nosso projeto
#include <stdio.h>
#include <stdlib.h>

void exercicio1() {
	// inicializar um ficheiro e colocar o modo de abertura
	FILE* fp;
	char linha[1000]; // para armazenar as linhas lidas dos ficheiros

	// A funcao fopen tem 2 parametros:
	// parametro 1 = localizacao do ficheiro
	// parametro 2 =  modo de abertura
	//fp = fopen("ficheiro1. txt", "r");

	if (fp = fopen("ficheiro1.txt", "r")) == NULL){
		printf("impossivel abrir/criar o ficheiro pretendido \n ");
		exit(1);
	} 

	else {
		printf("informação do ficheiro: \n\n");
    // precisamos de um estrutura de repeticao pois a funcao fgets
    // le o conteudo linha a linha 
		while (fgets(linha, 1000, fp) != NULL) { // enquanto não atingir o fim do ficheiro
			printf

	    }
	}

}

void main() {
	exercicio 1
}
