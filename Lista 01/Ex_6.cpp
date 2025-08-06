#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	char nome[100];
	char nomeEmpresa[100];	

	printf("*** Sistema de Credenciamento Tech Conference ***\n");
	printf("Digite seu primeiro nome: \n");
	scanf(" %s", &nome);
	
	printf("Digite o nome da sua empresa: \n");
	scanf(" %s", &nomeEmpresa);
	
	printf("\n=========================\nCrachá Gerado:\nNome: %s \nEmpresa: %s \n========================= \n", &nome, &nomeEmpresa);
	
	system("pause");
	return 0;
}
