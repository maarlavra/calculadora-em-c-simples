#include <stdio.h>
#include <string.h>

int main() {

    float a, b, resultado;
    char resposta[10], operacao;
    
    printf("Olá! Sou Atlas e estou aqui para te ajudar em operações simples. Vamos começar? \n");
    scanf("%s", resposta);

    if (strcmp (resposta, "Sim") == 0)
    {
        printf("Digite o primeiro número: ");
        scanf("%f", &a);
    }
        else
    {
        printf("Atlas se despede e agradece por seu tempo! Até mais.\n");

        return 0;
    }

    printf("Digite seu segundo número: ");
    scanf("%f", &b);

    printf("Qual operação deseja realizar? ( +, -, * ou /): ");
    scanf(" %c", &operacao);

     if (operacao == '+') {
        resultado = a + b;
    } else if (operacao == '-') {
        resultado = a - b;
    } else if (operacao == '*') {
        resultado = a * b;
    } else if (operacao == '/') {
        if (b != 0 ) {
            resultado = a / b;
        } else {
            printf("Erro de divisão por zero.\n");
            return 1;
        }
    } else {
        printf("Operação inválida!\n");
        return 1;
    }   

    printf("O seu resultado foi: %.2f\n", resultado);

    return 0;

}