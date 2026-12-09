/*
 * Lista 05 - Subprogramação
 * Autor: Bruno de Jesus Santos
 * Descrição:
 * Questão 1:Desenvolva um programa que receba um número inteiro e informe se ele é ou não palíndromo.
 *
 * Questão 2: Desenvolver um programa que receba dois valores inteiros x e y, obrigatoriamente
 * positivos, e mostre o resultado x elevado a y sem utilizar função interna da linguagem, isto é, a
 * potência deve ser calculada através de multiplicações.
 *
 * Questão 3: Desenvolva um programa que receba um conjunto de números inteiros obrigatoriamente
 * positivos e informe a quantidade de números de Fibonacci. A entrada de dados é encerrada
 * mediante questionamento ao usuário.
 *
 * Questão 4: Desenvolver um programa que receba dois números x, y, obrigatoriamente positivos. Caso
 * x seja maior ou igual y calcule e mostre a divisão inteira x÷y sem utilização de operadores de
 * divisão. Caso x seja menor que y calcule e mostre a multiplicação x * y sem a utilização do operador
 * de multiplicação.
 *
 * Questão 5: Construir um programa que receba um conjunto de números inteiros e informe o sucessor
 * primo do maior número de Fibonacci. Deve-se assegurar que números sejam não negativos. Lembrar
 * que a série de Fibonacci é formada pela sequência: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ... Assim, se o
 * maior número de Fibonacci em conjunto de números é 21, seu sucessor primo é 23. A digitação dos dados
 * é encerrada mediante questionamento ao usuário.
 *
 * Questão 6: Desenvolva um programa que receba dois inteiros (obrigatoriamente positivos) e mostre o
 * MDC (máximo divisor comum) e o MMC (mínimo múltiplo comum) desses números.
 *
 * Questão 7: Desenvolver um programa que apresente o menu de opções a seguir: Menu de opções:
 * 1. Média aritmética, 2. Média ponderada, 3. Sair. O programa deve realizar as seguintes ações
 * para cada uma das opções do menu: Na opção 1: receber duas notas, calcular e mostrar a média aritmética,
 * Na opção 2: receber três notas e seus respectivos pesos, calcular e mostrar a média ponderada, Na opção
 * 3: sair do programa.
 */

#include <stdio.h>

/* Questão 1 */
void q01()
{
    int numero;
    int original;
    int invertido = 0;
    int digito;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    original = numero;

    while (numero > 0)
    {
        digito = numero % 10;
        invertido = invertido * 10 + digito;
        numero = numero / 10;
    }

    if (original == invertido)
    {
        printf("%d eh palindromo.\n", original);
    }
    else
    {
        printf("%d nao eh palindromo.\n", original);
    }
}

/* Questão 02 */
void q02() {
    int x, y;
    int resultado = 1;

    printf("Digite um valor inteiro positivo para x: ");
    scanf("%d", &x);

    printf("Digite um valor inteiro positivo para y: ");
    scanf("%d", &y);

    while (x <= 0 || y <= 0) {
        printf("Os valores devem ser obrigatoriamente positivos.\n");

        printf("Digite um valor inteiro positivo para x: ");
        scanf("%d", &x);

        printf("Digite um valor inteiro positivo para y: ");
        scanf("%d", &y);
    }

    for (int i = 0; i < y; i++) {
        resultado = resultado * x;
    }

    printf("%d elevado a %d = %d\n", x, y, resultado);
}

/* Questão 03 */
void q03() {
    int numero;
    int quantidade = 0;
    char continuar;

    do {
        printf("Digite um numero inteiro positivo: ");
        scanf("%d", &numero);

        while (numero <= 0) {
            printf("O numero deve ser obrigatoriamente positivo.\n");
            printf("Digite um numero inteiro positivo: ");
            scanf("%d", &numero);
        }

        int a = 0;
        int b = 1;
        int fibonacci = 0;

        while (fibonacci < numero) {
            fibonacci = a + b;
            a = b;
            b = fibonacci;
        }

        if (numero == 1 || fibonacci == numero) {
            quantidade++;
        }

        printf("Deseja informar outro numero? (s/n): ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');

    printf("Quantidade de numeros de Fibonacci: %d\n", quantidade);
}

/* Questão 04 */
void q04() {
    int x, y;
    int resultado;

    printf("Digite um valor inteiro positivo para x: ");
    scanf("%d", &x);

    printf("Digite um valor inteiro positivo para y: ");
    scanf("%d", &y);

    while (x <= 0 || y <= 0) {
        printf("Os valores devem ser obrigatoriamente positivos.\n");

        printf("Digite um valor inteiro positivo para x: ");
        scanf("%d", &x);

        printf("Digite um valor inteiro positivo para y: ");
        scanf("%d", &y);
    }

    if (x >= y) {

        resultado = 0;

        while (x >= y) {
            x = x - y;
            resultado++;
        }

        printf("Resultado da divisao inteira: %d\n", resultado);
    } else {

        resultado = 0;

        for (int i = 0; i < y; i++) {
            resultado = resultado + x;
        }

        printf("Resultado da multiplicacao: %d\n", resultado);
    }
}

/* Questão 05 */
void q05() {
    int numero;
    int maiorFibonacci = -1;
    char continuar;

    do {
        printf("Digite um numero inteiro nao negativo: ");
        scanf("%d", &numero);

        while (numero < 0) {
            printf("O numero deve ser nao negativo.\n");
            printf("Digite um numero inteiro nao negativo: ");
            scanf("%d", &numero);
        }


        int a = 0;
        int b = 1;
        int fibonacci = 0;

        if (numero == 0 || numero == 1) {
            fibonacci = numero;
        } else {
            while (fibonacci < numero) {
                fibonacci = a + b;
                a = b;
                b = fibonacci;
            }
        }


        if (fibonacci == numero && numero > maiorFibonacci) {
            maiorFibonacci = numero;
        }

        printf("Deseja informar outro numero? (s/n): ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');


    if (maiorFibonacci == -1) {
        printf("Nenhum numero de Fibonacci foi informado.\n");
        return;
    }


    int sucessor = maiorFibonacci + 1;
    int primo;

    do {
        primo = 1;

        if (sucessor < 2) {
            primo = 0;
        } else {
            for (int i = 2; i < sucessor; i++) {
                if (sucessor % i == 0) {
                    primo = 0;
                    break;
                }
            }
        }

        if (!primo) {
            sucessor++;
        }

    } while (!primo);

    printf("Maior numero de Fibonacci: %d\n", maiorFibonacci);
    printf("Sucessor primo: %d\n", sucessor);
}

/* Questão 06 */
void q06() {
    int x, y;
    int a, b;
    int mdc, mmc;

    printf("Digite o primeiro numero inteiro positivo: ");
    scanf("%d", &x);

    printf("Digite o segundo numero inteiro positivo: ");
    scanf("%d", &y);

    while (x <= 0 || y <= 0) {
        printf("Os numeros devem ser obrigatoriamente positivos.\n");

        printf("Digite o primeiro numero inteiro positivo: ");
        scanf("%d", &x);

        printf("Digite o segundo numero inteiro positivo: ");
        scanf("%d", &y);
    }


    a = x;
    b = y;


    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }

    mdc = a;


    mmc = (x * y) / mdc;

    printf("MDC: %d\n", mdc);
    printf("MMC: %d\n", mmc);
}

/* Questão 07 */
void q07() {
    int opcao;
    float nota1, nota2, nota3;
    float peso1, peso2, peso3;
    float media;

    do {
        printf("\n=== Menu de Opcoes ===\n");
        printf("1. Media aritmetica\n");
        printf("2. Media ponderada\n");
        printf("3. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nDigite a primeira nota: ");
                scanf("%f", &nota1);

                printf("Digite a segunda nota: ");
                scanf("%f", &nota2);

                media = (nota1 + nota2) / 2;

                printf("Media aritmetica: %.2f\n", media);
                break;

            case 2:
                printf("\nDigite a primeira nota: ");
                scanf("%f", &nota1);

                printf("Digite o peso da primeira nota: ");
                scanf("%f", &peso1);

                printf("Digite a segunda nota: ");
                scanf("%f", &nota2);

                printf("Digite o peso da segunda nota: ");
                scanf("%f", &peso2);

                printf("Digite a terceira nota: ");
                scanf("%f", &nota3);

                printf("Digite o peso da terceira nota: ");
                scanf("%f", &peso3);

                media = ((nota1 * peso1) +
                         (nota2 * peso2) +
                         (nota3 * peso3)) /
                        (peso1 + peso2 + peso3);

                printf("Media ponderada: %.2f\n", media);
                break;

            case 3:
                printf("\nSaindo do programa...\n");
                break;

            default:
                printf("\nOpcao invalida. Tente novamente.\n");
        }

    } while (opcao != 3);
}


int main()
{
    printf("=== Questao 01 ===\n");
    q01();

    printf("\n=== Questao 02 ===\n");
    q02();

    printf("\n=== Questao 03 ===\n");
    q03();

    printf("\n=== Questao 04 ===\n");
    q04();

    printf("\n=== Questao 05 ===\n");
    q05();

    printf("\n=== Questao 06 ===\n");
    q06();

    printf("\n=== Questao 07 ===\n");
    q07();

    return 0;
}