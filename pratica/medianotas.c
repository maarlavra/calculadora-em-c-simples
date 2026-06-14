#include <stdio.h>

int main(){
    double nota1, nota2, nota3, media, total;

    printf("Digite a sua nota na AV1: ");
    scanf("%lf", &nota1);

    printf("Digite a sua nota na AV2: ");
    scanf("%lf", &nota2);

    printf("Digite a sua nota na AV3: ");
    scanf("%lf", &nota3);

    total = nota1 + nota2 + nota3;
    media = total/3;

    printf("Sua média é: %lf\n", media);

    return 0;
    
}