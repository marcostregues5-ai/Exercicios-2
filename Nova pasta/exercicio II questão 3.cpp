#include<stdio.h>

    
int main() {
    
	int dado;         
    int soma = 0;    

    
    printf("jogue o dado.");
    printf("Digite o valor do dado (1 a 6)");
    
    
    while (soma < 20) {
       
	    printf("Digite o valor do dado: ");
        scanf("%d", &dado);
        
        
        if (dado < 1 || dado > 6) {
            printf(" Digite um número entre 1 e 6.");
            continue;
        }

        soma += dado; 
        printf("Soma atual: %d", soma);
    }

    printf("Parabens! A soma minima de 20 foi atingida com total %d", soma);

    return 0;
}

