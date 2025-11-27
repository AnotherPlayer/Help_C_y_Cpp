#include <stdio.h>

int main(void) {

        int a = 15;
        int b = 4;

        printf("Valores: a = %d, b = %d\n\n", a, b);

        // Operaciones básicas con enteros
        printf("Suma: a + b = %d\n", a + b);
        printf("Resta: a - b = %d\n", a - b);
        printf("Producto: a * b = %d\n", a * b);
        printf("División entera: a / b = %d\n", a / b);
        printf("Módulo: a %% b = %d\n\n", a % b);

        // División en punto flotante
        double da = a;
        double db = b;
        printf("División con double: %.6f / %.6f = %.6f\n", da, db, da / db);
        printf("Casteo explícito: (double)a / b = %.6f\n\n", (double)a / b);

        // Operadores de incremento / decremento
        int x = 5;
        printf("x inicial = %d\n", x);
        printf("Post-incremento: x++ devuelve %d y ahora x = %d\n", x++, x);
        x = 5;
        printf("Pre-incremento: ++x devuelve %d y ahora x = %d\n\n", ++x, x);

        // Operadores compuestos
        int c = 10;
        printf("c inicial = %d\n", c);
        c += 3; // c = c + 3
        printf("Después de c += 3 -> c = %d\n", c);
        c *= 2; // c = c * 2
        printf("Después de c *= 2 -> c = %d\n\n", c);

        // Precedencia de operadores
        int p = 2 + 3 * 4;
        int q = (2 + 3) * 4;
        printf("Precedencia: 2 + 3 * 4 = %d\n", p);
        printf("Con paréntesis: (2 + 3) * 4 = %d\n", q);

        return 0;
}