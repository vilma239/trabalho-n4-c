#include <stdio.h>
#include <stdlib.h>

int bin_to_int(int *bin, int n) {
    int value = 0;

    // bit de sinal
    if (bin[0] == 1) {
        // complemento de 2 negativo
        int temp[n];
        for (int i = 0; i < n; i++)
            temp[i] = bin[i] ^ 1;

        int carry = 1;
        for (int i = n - 1; i >= 0; i--) {
            int sum = temp[i] + carry;
            temp[i] = sum % 2;
            carry = sum / 2;
        }

        for (int i = 0; i < n; i++)
            value = (value << 1) | temp[i];

        return -value;
    }

    // positivo
    for (int i = 0; i < n; i++)
        value = (value << 1) | bin[i];

    return value;
}

void int_to_bin(int value, int *bin, int size) {
    if (value < 0)
        value = (1 << size) + value;  // complemento de 2

    for (int i = size - 1; i >= 0; i--) {
        bin[i] = value & 1;
        value >>= 1;
    }
}

int main() {
    int n;

    printf("Digite n (1 a 16): ");
    scanf("%d", &n);

    int A[n], B[n];

    printf("Digite A (%d bits 0/1): ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &A[i]);

    printf("Digite B (%d bits 0/1): ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &B[i]);

    int a = bin_to_int(A, n);
    int b = bin_to_int(B, n);

    int produto = a * b;

    int C[2 * n];
    int_to_bin(produto, C, 2 * n);

    printf("\nResultado C = A * B (em %d bits): ", 2 * n);
    for (int i = 0; i < 2 * n; i++)
        printf("%d", C[i]);

    printf("\n");
getchar(); // consome o ENTER anterior
getchar(); // espera ENTER do usuário

    return 0;
}
