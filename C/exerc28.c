// Peça um número N e exiba os N primeiros termos da sequência de Fibonacci.

#include <stdio.h>
int main(){

	int cont,comp,num1,num2;
	int b; 
	scanf("%d", &comp);
	num1 = 1;
	num2 = 0;
	
	for(cont = 0; cont < comp; cont++){
		b = num1;
		num1 = num1 + num2;
		num2 = b;
		
		
		
		
		
		
		printf("\n%d\n",num2);
		}
	
		
		
		




return 0;

}

