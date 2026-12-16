// Peça um número inteiro e determine se ele é primo.
// por 1 e ele mesmo
//copiei da internet porque esse não consegui de jeito nennhum!

#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <windows.h>

int main(){
SetConsoleOutputCP(CP_UTF8);
SetConsoleCP(CP_UTF8);
setlocale(LC_ALL, ".UTF8");


int num;
int primo = 0;
scanf("%d", &num);
for (int i = 2; i<num / 2; i++) {
    if(num % i == 0){
        primo++;
    } //if

} //for

if(primo == 0){
    printf("%d é primo\n", num);
}
else
    printf(" %d não é primo\n", num);
return 0;
}
