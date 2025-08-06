#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	int numero, dobro;
	
	printf("Digite um número inteiro: \n");
	scanf("%d", &numero);
	
	dobro = numero * 2;
	
	printf("O dobro de %d é: %d\n", numero, dobro);
	
	system("pause");
	return 0;
}
