#include <stdio.h>

int main() {
    int a = 5;  // Bien so nguyen a
    int b = 3;  // Bien so nguyen b
    int c = 4;  // Bien so nguyen c
    int d = 2;  // Bien so nguyen d

    int A = a * b - 2 * c + 3 * (a - d); // Tinh gia tri bieu thuc A = a*b - 2c + 3(a - d)

    printf("a = %d, b = %d, c = %d, d = %d\n", a, b, c, d);
    printf("Gia tri cua bieu thuc A = a*b - 2c + 3(a - d) = %d\n", A);

    return 0;
}

