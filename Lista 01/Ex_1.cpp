#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	char nome[100];
	
	printf("Digite o seu primeiro nome: \n");
	scanf("%s", &nome);
	
	printf("Olá, %s! Seja bem-vindo ao mundo da programação em C.\n", nome);
	
	system("pause");
	return 0;
}
