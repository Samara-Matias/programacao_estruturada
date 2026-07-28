#include <stdio.h>
#include <stdlib.h>

int potencia( int base, int expoente );
int tamanhoDoInteiro( int n );
int digitoDoInteiro( int n, int posicaoDoDigito );
int base10ParaBase2( int numero );
int somaBits( int b1, int b2, int *vaiUm);
int somaBinarios( int n1, int n2 );
int palindromo( int n );
int paresEquilibrados( int n1, int n2 );

int main() {

    /*int resultado = base10ParaBase2( 2 );
    printf("%d", resultado);*/

    // int vaiUm = 1;
    // int resultado = somaBits(1, 1, &vaiUm);
    // printf("%d\n%d", resultado, vaiUm);

    // int resultado = somaBinarios( 111, 0001 );
    // printf("%d", resultado);

    // int resultado = palindromo( 12321 );
    // printf("%d", resultado);

    int resultado = paresEquilibrados( 16, 15 );
    printf("%d", resultado);

    return 0;
}

int potencia(int base, int expoente) {
    int r = 1, i = 0;
    while (i < expoente) {
        r = r * base;
        i++;
    }

    return r;
}

int tamanhoDoInteiro( int n ) {
    int r;
    r = ( n == 0 ? 1 : 0 );
    while ( n != 0 ) {
        r = r + 1;
        n = n/10;
    }

    return r;
}

int digitoDoInteiro(int n, int posicaoDoDigito)
{
    int r, i;
    i = 0;
    while (i <= posicaoDoDigito)
    {
        r = n % 10;
        n = n / 10;
        i = i + 1;
    }

    return r;
}

//Sua tarefa é concluir a programação das funções abaixo:
// int base10ParaBase2(int numero);
// int somaBits(int b1, int b2, int *vaiUm);
// int somaBinarios(int n1, int n2);
// int palindromo(int n);
// int paresEquilibrados(int n1, int n2);


int base10ParaBase2( int numero ) {
    int binario = 0;
    int i = 0;

    while ( numero != 0 ) {
        // numero % 2 assume valor de 0 ou 1 apenas, multiplicamos esse valor pela potência de 10 referente à quantidade de divisões e somamos ao resultado
        // binário anterior
        binario = binario + ( ( numero % 2 ) *  potencia( 10 , i  ) ) ;
        numero = numero / 2;
        i = i + 1;
    }

    return binario;
}

int somaBits( int b1, int b2, int *vaiUm ) {

    // 0 + 0 = 0; 1 + 0 = 1; 0 + 1 = 1; 1 + 1 = 0 e vai 1

    if ( b1 == 0 && b2 == 0 ) {
        if ( *vaiUm == 0 ) {
            return 0;
        }
        *vaiUm = 0;
        return 1;
    }
    if ( ( b1 == 0 && b2 == 1 ) || ( b1 == 1 && b2 == 0 )  ) {
        if ( *vaiUm == 0 ) {
            return 1;
        }
        *vaiUm = 1;
        return 0;
    }
    if ( b1 == 1 && b2 == 1 ) {
        if ( *vaiUm == 0 ) {
            *vaiUm = 1;
            return 0;
        }
        *vaiUm = 1;
        return 1;
    }
    return -1;
}

int somaBinarios( int n1, int n2 ) {
    int vaiUm = 0;
    int d1, d2, retorno;
    int resultado = 0;
    int tam_n1 = tamanhoDoInteiro( n1 );
    int tam_n2 = tamanhoDoInteiro( n2 );
    int maior = ( tam_n1 > tam_n2 ) ? tam_n1 : tam_n2;
    int menor = ( tam_n1 > tam_n2 ) ? tam_n2 : tam_n1;

    for ( int i = 0; i <= maior; i++ ) {
        if ( i <= menor ) {
            d1 = digitoDoInteiro( n1, i );
            d2 = digitoDoInteiro( n2, i );
        }
        else {
            if ( tam_n1 >= tam_n2 ) {
                d1 = digitoDoInteiro( n1, i );
                d2 = 0;
            }
            else {
                d1 = 0;
                d2 = digitoDoInteiro( n2, i );
            }
        }
        retorno = somaBits( d1, d2, &vaiUm );

        resultado = resultado + ( retorno *  potencia( 10 , i  ) );
    }

    return resultado;
}

int palindromo( int n ) {
    int tam_n, digito;
    int numeroInvertido = 0;
    tam_n = tamanhoDoInteiro( n );


    for ( int i = 0; i < tam_n; i++) {
        digito = digitoDoInteiro( n, i );
        numeroInvertido = numeroInvertido + ( digito * potencia( 10, tam_n - i - 1 ) );
    }

    return ( n == numeroInvertido );
}

int paresEquilibrados( int n1, int n2 ) {

    int bin_n1 = base10ParaBase2( n1 );
    int bin_n2 = base10ParaBase2( n2 );

    int soma = somaBinarios( bin_n1, bin_n2 );

    int isPalindromo = palindromo( soma );

    return isPalindromo;
}