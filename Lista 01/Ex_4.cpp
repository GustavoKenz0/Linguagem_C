#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <ctype.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	char nome, sexo; 
	
	printf("Digite a primeira letra do seu nome: \n");
	scanf(" %c", &nome);
	
	printf("Digite o seu sexo (M/F): \n");
	scanf(" %c", &sexo);
	sexo = toupper(sexo);
	
	if (sexo == 'M' || sexo == 'F'){
		printf("A inicial do seu nome é %c e seu sexo é %c.\n", nome, sexo);
	} else {
		printf("Sexo invalido. Digite apenas M ou F.\n");
	}
	
	system("pause");
	return 0;
}
