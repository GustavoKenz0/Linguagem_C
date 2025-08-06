#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	int q_atual, q_vendida, restante;
	
	printf("--- Controle de Estoque ---\n");
	
	printf("Digite a quantidade atual do produto em estoque: \n");
	scanf("%d", &q_atual);
	
	printf("Digite a quantidade vendida: \n");
	scanf("%d", &q_vendida);
	
	if (q_vendida > q_atual){
		printf("Erro: a quantidade vendida nao pode ser maior que o estoque atual.\n");
	} else {
		
		restante = q_atual - q_vendida;
	
		printf("Estoque atualizado: restam %d unidades do produto. \n", restante);	
	}
	
	system("pause");
	return 0;
}
