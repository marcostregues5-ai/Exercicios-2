#include <stdio.h>

int main(){
	
	
	int n, i = 1;
	int soma = 0;
	
	printf("Digite o Numero n:");
	scanf("%d", &n);
	
	for ( i = 1 ; i <= n ; i++ ){
		
	soma += i * i;	
		
		
	}
	
	
	printf("A soma dos quadrados dos %d primeiros numeros e: %d", n, soma );
	
	
	
	
	return 0;
}