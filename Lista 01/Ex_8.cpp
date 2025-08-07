#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL, "PORTUGUESE");
	
	float valor_total, total_pagar, valor_gorjeta;
	int p_gorjeta;
	
	printf("--- Calculadora de Gorjeta ---\n");
	printf("Digite o valor total da conta: R$ \n");
	scanf("%f", &valor_total);
	
	printf("Digite a porcentagem da gorjeta (ex: 10)\n");
	scanf("%d", &p_gorjeta);
	
	valor_gorjeta = (p_gorjeta / 100.0) * valor_total;
	total_pagar = valor_total + valor_gorjeta;
	
	printf("Valor da gorjeta: R$ %.2f \n", valor_gorjeta);
	printf("Valor total a pagar: R$ %.2f \n", total_pagar);
	
	system("pause");
	return 0;
}
