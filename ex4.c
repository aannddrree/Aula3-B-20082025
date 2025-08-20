#include <stdio.h>
int main() {
    int a = 0;
    int b = 0;
    int sum = 0;
    printf("Entre com o Valor de A: ");
    scanf("%d", &a);
    printf("Entre com o Valor de B: ");
    scanf("%d", &b);
    sum = a + b;

    if (sum > 0) printf("A soma de %d e %d é %d, que é positivo.\n", a, b, sum);
     else if (sum < 0) printf("A soma de %d e %d é %d, que é negativo.\n", a, b, sum);
     else printf("A soma de %d e %d é %d, que é zero.\n", a, b, sum);
    
    return 0;
}
