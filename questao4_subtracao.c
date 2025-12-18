#include <stdio.h>
#include <string.h>

/* converte binario (string) para inteiro sem sinal */
int bin_to_int(const char *s, int n) {
    int x = 0;
    for (int i = 0; i < n; i++) {
        x = (x << 1) + (s[i] - '0');
    }
    return x;
}

/* converte inteiro para binario com n bits */
void int_to_bin(int x, int *v, int n) {
    for (int i = n - 1; i >= 0; i--) {
        v[i] = x & 1;
        x >>= 1;
    }
}

int main() {
    int n;

    printf("Digite n (1 a 8): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 8) {
        printf("Erro: n invalido.\n");
        getchar(); getchar();
        return 0;
    }

    getchar(); // limpa ENTER do buffer

    char A_str[9], B_str[9];

    printf("Digite A (%d bits 0/1): ", n);
    scanf("%8s", A_str);

    printf("Digite B (%d bits 0/1): ", n);
    scanf("%8s", B_str);

    if ((int)strlen(A_str) != n || (int)strlen(B_str) != n) {
        printf("Erro: quantidade de bits incorreta.\n");
        getchar(); getchar();
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if ((A_str[i] != '0' && A_str[i] != '1') ||
            (B_str[i] != '0' && B_str[i] != '1')) {
            printf("Erro: so pode digitar 0 ou 1.\n");
            getchar(); getchar();
            return 0;
        }
    }

    int a = bin_to_int(A_str, n);
    int b = bin_to_int(B_str, n);

    int produto = a * b;

    int C[16];
    int_to_bin(produto, C, 2 * n);

    printf("\nResultado C = A * B (em %d bits): ", 2 * n);
    for (int i = 0; i < 2 * n; i++) {
        printf("%d", C[i]);
    }
    printf("\n");

    getchar();
    getchar();
    return 0;
}
