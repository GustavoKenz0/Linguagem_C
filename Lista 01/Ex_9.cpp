#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	char avaliacao;
	
	printf("--- Avaliação de Atendimento ---\n");
	printf("Por favor, avalie nosso atendimento (B - Bom, R - Regular, P - Péssimo) \n");
	scanf("%c", &avaliacao);
	
	if(avaliacao == 'B' || avaliacao == 'R' || avaliacao == 'P'){
		printf("Obrigado por sua avalição: %c \n", avaliacao);
	} else {
		printf("Erro. Digite uma letra correspondente!!!\n");
	}
	
	system("pause");
	return 0;
}
