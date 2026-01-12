#include <stdio.h>
int n1, n2;
void add(){
    printf("Digite o primeiro número: ");
    scanf("%d", &n1);
    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    printf("Resultado: %d + %d = %d", n1, n2, n1+n2);
    return;
}
void rem(){
    printf("Digite o primeiro número: ");
    scanf("%d", &n1);
    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    printf("Resultado: %d - %d = %d", n1, n2, n1-n2);
    return;
}
void times(){
    printf("Digite o primeiro número: ");
    scanf("%d", &n1);
    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    printf("Resultado: %d * %d = %d", n1, n2, n1*n2);
    return;
}
void div(){
    printf("Digite o primeiro número: ");
    scanf("%d", &n1);
    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    if(n2 == 0){
        printf("Erro: Divisão por zero não é permitida.\n");
    }
    printf("Resultado: %d / %d = %d", n1, n2, n1/n2);
    return;
}
int main(){
    int escolha, verificar = 0;
    char;
    while(1){
        printf("===============================\n   Calculadora Simples\n===============================\nSelecione uma operação:\n1. Adição\n2. Subtração\n3. Multiplicação\n4. Divisão\n5. Sair\nOpção:\n");
        while(1){
            scanf("%d\n", &escolha);
            if((escolha <= 5) && (escolha >= 1)){
                break;
            }printf("Erro: Opção inválida!\n");
        }
        switch(escolha){
            case 1:
                add();
                break;
            case 2:
                rem();
                break;
            case 3:
                times();
                break;
            case 4:
                div();
                break;
            case 5:
                verificar = 1;
                break;
        }
    }


    return 0;
}