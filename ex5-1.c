#include <stdio.h>

int main(){

    int i = 0;
    int qualtabuada = 0; // variável para a tabuada desejada
    printf("Tabuada:\n", qualtabuada);
    scanf("%d", &qualtabuada); // lê a tabuada desejada do usuário

    while (i <= 10) {
        printf("%d x %d = %d\n", i, qualtabuada, i * qualtabuada); // imprime a tabuada do 2
        i++; // contador para imprimir números de 1 a 10
        // i = i + 1; // alternativa para incrementar i
    }
    return 0;
}