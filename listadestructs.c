#include <stdio.h>
#include <stdlib.h>

void imprimeMenu(){
   printf("\nMenu:");
   printf("\n1 - Questoes: 1, 2, 3, 4, 13, 15, 16, 17");
   printf("\n2 - Questoes: 5, 6, 7, 8, 9, 10, 14, 21, 22, 24, 25");
   printf("\n3 - Questoes: 11, 12, 23, 33");
   printf("\n4 - Questoes: 32, 34");
   printf("\n5 - Finalizar");
   printf("\nOpcao: ");
}

// questao 1
int q1(int n) {
    if (n <= 1) return n;
    return n + q1(n - 1);
}

// questao 2
int q2(int n) {
    if (n <= 1) return 1;
    return n * q2(n - 1);
}

// questao 3
int q3(int n) {
    if (n <= 1) return 1;
    return (n * n * n) + q3(n - 1);
}

// questao 4
int q4(int k, int n) {
    if (n == 0) return 1;
    return k * q4(k, n - 1);
}

// questao 5
int q5(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return q5(n - 1) + q5(n - 2);
}

// questao 6
int q6(int n1, int n2) {
    if (n2 == 0 || n1 == 0) return 0;
    if (n2 == 1) return n1;
    return n1 + q6(n1, n2 - 1);
}

// questao 7
void q7(int n) {
    if (n < 0) return;
    q7(n - 1);
    printf("%d ", n);
}

// questao 8
void q8(int n) {
    if (n < 0) return;
    printf("%d ", n);
    q8(n - 1);
}

// questao 9
void q9(int n) {
    if (n < 0) return;
    if (n % 2 != 0) n--;
    q9(n - 2);
    printf("%d ", n);
}

// questao 10
void q10(int n) {
    if (n < 0) return;
    if (n % 2 != 0) n--;
    printf("%d ", n);
    q10(n - 2);
}

// questao 11
void q11(int arr[], int tam, int indice) {
    if (indice == tam) return;
    printf("%d ", arr[indice]);
    q11(arr, tam, indice + 1);
}

// questao 12
int q12(int arr[], int tam) {
    if (tam == 1) return arr[0];
    int menorResto = q12(arr, tam - 1);
    return (arr[tam - 1] < menorResto) ? arr[tam - 1] : menorResto;
}

// questao 13
int q13(int i, int j, int k) {
    if (i > j) return 0;
    return i + q13(i + k, j, k);
}

// questao 14
void q14(int i, int j, int k) {
    if (i > j) return;
    printf("%d ", i);
    q14(i + k, j, k);
}

// questao 15
double q15(int n) {
    if (n <= 1) return 2.0;
    return (double)(1 + n * n) / n + q15(n - 1);
}

// questao 16
int q16(int n) {
    if (n <= 1) return 1;
    return n * q16(n - 2);
}

// auxiuliar para questao 17
unsigned long long fat_aux(int n) {
    if (n <= 1) return 1;
    return n * fat_aux(n - 1);
}
// questao 17
unsigned long long q17(int n) {
    return fat_aux(2 * n) / fat_aux(n);
}

// questao 21
int q21(int n) {
    if (n == 1) return 1;
    if (n == 2) return 2;
    return 2 * q21(n - 1) + 3 * q21(n - 2);
}

// questao 22
int q22(int f0, int f1, int n) {
    if (n == 0) return f0;
    if (n == 1) return f1;
    return q22(f0, f1, n - 1) + q22(f0, f1, n - 2);
}

// questao 23
int q23(int arr[], int tam) {
    if (tam <= 0) return 0;
    return arr[tam - 1] + q23(arr, tam - 1);
}

// questao 24
int q24(int n) {
    if (n == 0) return 0;
    if (n == 1) return 0;
    if (n == 2) return 1;
    return q24(n - 1) + q24(n - 2) + q24(n - 3);
}

// questao 25
int q25(int n) {
    if (n == 0) return 0;
    if (n == 1) return 0;
    if (n == 2) return 0;
    if (n == 3) return 1;
    return q25(n - 1) + q25(n - 2) + q25(n - 3) + q25(n - 4);
}

// questao 32
void q32(int n) {
    if (n == 0) return;
    q32(n / 2);
    printf("%d", n % 2);
}

// questao 33
void q33(double arr[], int inicio, int fim) {
    if (inicio >= fim) return;
    double temp = arr[inicio];
    arr[inicio] = arr[fim];
    arr[fim] = temp;
    q33(arr, inicio + 1, fim - 1);
}

// questao 34
int q34(int n, int aux) {
    if (n == 0) return aux;
    return q34(n / 10, aux * 10 + (n % 10));
}

int main() {
    int opcao, qNum, n, k, i, j;
    
    int vInt[5] = {12, 5, 8, 23, 2};
    double vReais[100];
    for(int idx=0; idx<100; idx++) vReais[idx] = (double)idx + 1.0;

    do {
        imprimeMenu();
        if (scanf("%d", &opcao) != 1) break;

        switch(opcao) {
            case 1:
                printf("\nDigite o numero da questao [1, 2, 3, 4, 13, 15, 16, 17]: ");
                scanf("%d", &qNum);
                if(qNum == 1) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %d\n", q1(n));
                } else if(qNum == 2) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %d\n", q2(n));
                } else if(qNum == 3) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %d\n", q3(n));
                } else if(qNum == 4) {
                    printf("k e n: "); scanf("%d %d", &k, &n);
                    printf("Resultado: %d\n", q4(k, n));
                } else if(qNum == 13) {
                    printf("i, j, k: "); scanf("%d %d %d", &i, &j, &k);
                    printf("Resultado: %d\n", q13(i, j, k));
                } else if(qNum == 15) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %.4f\n", q15(n));
                } else if(qNum == 16) {
                    printf("N (impar): "); scanf("%d", &n);
                    printf("Resultado: %d\n", q16(n));
                } else if(qNum == 17) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %llu\n", q17(n));
                }
                break;

            case 2:
                printf("\nDigite o numero da questao [5, 6, 7, 8, 9, 10, 14, 21, 22, 24, 25]: ");
                scanf("%d", &qNum);
                if(qNum == 5) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %d\n", q5(n));
                } else if(qNum == 6) {
                    printf("N1 e N2: "); scanf("%d %d", &i, &j);
                    printf("Resultado: %d\n", q6(i, j));
                } else if(qNum == 7) {
                    printf("N: "); scanf("%d", &n);
                    q7(n); printf("\n");
                } else if(qNum == 8) {
                    printf("N: "); scanf("%d", &n);
                    q8(n); printf("\n");
                } else if(qNum == 9) {
                    printf("N: "); scanf("%d", &n);
                    q9(n); printf("\n");
                } else if(qNum == 10) {
                    printf("N: "); scanf("%d", &n);
                    q10(n); printf("\n");
                } else if(qNum == 14) {
                    printf("i, j, k: "); scanf("%d %d %d", &i, &j, &k);
                    q14(i, j, k); printf("\n");
                } else if(qNum == 21) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %d\n", q21(n));
                } else if(qNum == 22) {
                    printf("f0, f1, n: "); scanf("%d %d %d", &i, &j, &n);
                    printf("Resultado: %d\n", q22(i, j, n));
                } else if(qNum == 24) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %d\n", q24(n));
                } else if(qNum == 25) {
                    printf("N: "); scanf("%d", &n);
                    printf("Resultado: %d\n", q25(n));
                }
                break;

            case 3:
                printf("\nDigite o numero da questao [11, 12, 23, 33]: ");
                scanf("%d", &qNum);
                if(qNum == 11) {
                    printf("Vetor: "); q11(vInt, 5, 0); printf("\n");
                } else if(qNum == 12) {
                    printf("Menor: %d\n", q12(vInt, 5));
                } else if(qNum == 23) {
                    printf("Soma: %d\n", q23(vInt, 5));
                } else if(qNum == 33) {
                    printf("Antes - Pos[0]: %.1f, Pos[99]: %.1f\n", vReais[0], vReais[99]);
                    q33(vReais, 0, 99);
                    printf("Depois - Pos[0]: %.1f, Pos[99]: %.1f\n", vReais[0], vReais[99]);
                }
                break;

            case 4:
                printf("\nDigite o numero da questao [32, 34]: ");
                scanf("%d", &qNum);
                if(qNum == 32) {
                    printf("N: "); scanf("%d", &n);
                    printf("Binario: ");
                    if(n == 0) printf("0"); else q32(n);
                    printf("\n");
                } else if(qNum == 34) {
                    printf("N: "); scanf("%d", &n);
                    printf("Invertido: %d\n", q34(n, 0));
                }
                break;

            case 5:
                printf("\nFim do programa.\n");
                break;

            default:
                printf("\nOpcao invalida.\n");
        }
    } while (opcao != 5);

    return 0;
}
