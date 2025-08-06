#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	char nome;
	int idade;
	float altura;	

	printf("Digite o seu primeiro nome: ");
	scanf(" %s", &nome);
	
	printf("Digite sua idade: ");
	scanf(" %d", &idade);
	
	printf("Digite sua altura (em metros): ");
	scanf(" %f", &altura);
	
	printf("Cadastro realizado: Nome: %s, Idade: %d anos, Altura: %.2fm \n", &nome, idade, altura);
	
	system("pause");
	return 0;
}
