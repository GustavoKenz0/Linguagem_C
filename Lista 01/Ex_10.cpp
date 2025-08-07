#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "PORTUGUESE");

    char nomeProduto[100];
    int q_estoque;
    float p_unitario;
    
    printf("--- Cadastro de Novo Produto --- \n");
    printf("Digite o nome do produto (uma palavra): \n");
    scanf("%s", nomeProduto);
    
    printf("Digite a quantidade em estoque: \n");
    scanf("%d", &q_estoque);

	printf("Digite o preço unitário: \n");
    scanf("%f", &p_unitario);
    
    printf("\n--- Resumo do Produto Cadastrado --- \n");
    printf("Produto: %s \n", nomeProduto);
	printf("Estoque: %d unidades \n", q_estoque);
	printf("Preço: %.2f \n", p_unitario);
    return 0;
}
