//Primeira função
#include <stdio.h>
void multis(int a, int b){
	int result;
	result = a*b;
	printf("%d\n", result);

}

int main() {
	int a,b;
	scanf("%d%d", &a,&b);
	multis(a,b);
	return 0;
	
}
