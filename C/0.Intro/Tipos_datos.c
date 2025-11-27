#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include <limits.h>
#include <float.h>
#include <stdbool.h>

/* Un enum: tipo entero con nombres simbólicos (conjunto de constantes enteras). */
enum Color { RED = 1, GREEN, BLUE };

/* Un struct: tipo compuesto que agrupa varios miembros. */
struct Point { int x; int y; };

int main(){
    
        /* char: suele usarse para caracteres; puede ser signed o unsigned según la implementación. */
        printf("char: size=%zu byte(s), range=[%d, %d]\n",
                     sizeof(char), CHAR_MIN, CHAR_MAX);

        /* signed/unsigned char: rango explícito sin/s con signo. */
        printf("signed char: size=%zu, range=[%d, %d]\n",
                     sizeof(signed char), SCHAR_MIN, SCHAR_MAX);
        printf("unsigned char: size=%zu, range=[0, %u]\n",
                     sizeof(unsigned char), (unsigned) UCHAR_MAX);

        /* short / unsigned short: enteros con tamaño típicamente menor que int. */
        printf("short: size=%zu, range=[%d, %d]\n",
                     sizeof(short), SHRT_MIN, SHRT_MAX);
        printf("unsigned short: size=%zu, range=[0, %u]\n",
                     sizeof(unsigned short), (unsigned) USHRT_MAX);

        /* int / unsigned int: entero por defecto para operaciones enteras. */
        printf("int: size=%zu, range=[%d, %d]\n",
                     sizeof(int), INT_MIN, INT_MAX);
        printf("unsigned int: size=%zu, range=[0, %u]\n",
                     sizeof(unsigned int), (unsigned) UINT_MAX);

        /* long / unsigned long: entero con posible mayor rango que int (depende de la plataforma). */
        printf("long: size=%zu, range=[%ld, %ld]\n",
                     sizeof(long), LONG_MIN, LONG_MAX);
        printf("unsigned long: size=%zu, range=[0, %lu]\n",
                     sizeof(unsigned long), (unsigned long) ULONG_MAX);

        /* long long / unsigned long long: al menos 64 bits; para enteros muy grandes. */
        printf("long long: size=%zu, range=[%lld, %lld]\n",
                     sizeof(long long), LLONG_MIN, LLONG_MAX);
        printf("unsigned long long: size=%zu, range=[0, %llu]\n",
                     sizeof(unsigned long long), (unsigned long long) ULLONG_MAX);

        /* size_t: tipo sin signo usado para tamaños y conteos (resultado de sizeof). */
        printf("size_t: size=%zu, max=%zu\n",
                     sizeof(size_t), (size_t) SIZE_MAX);

        /* _Bool / bool: tipo lógico (0 o 1). En C se incluye <stdbool.h> para usar 'bool'. */
        bool b_true = true;
        bool b_false = false;
        printf("_Bool/bool: size=%zu, valores example: true=%d, false=%d\n",
                     sizeof(_Bool), (int) b_true, (int) b_false);

        /* float / double / long double: números en coma flotante con distinta precisión. */
        printf("float: size=%zu, range=[%e, %e], digits=%d\n",
                     sizeof(float), (double) FLT_MIN, (double) FLT_MAX, FLT_DIG);
        printf("double: size=%zu, range=[%e, %e], digits=%d\n",
                     sizeof(double), DBL_MIN, DBL_MAX, DBL_DIG);
        printf("long double: size=%zu, range aprox min=%Le, max=%Le, digits=%d\n",
                     sizeof(long double), (long double) LDBL_MIN, (long double) LDBL_MAX, LDBL_DIG);

        /* Enum: tipo entero con nombres; tamaño suele ser el de un int pero no está estrictamente definido. */
        enum Color c = GREEN;
        printf("enum Color: size=%zu, example GREEN=%d\n",
                     sizeof(enum Color), c);

        /* Struct: tipo compuesto; su tamaño depende de sus miembros y padding. */
        struct Point p = { .x = 10, .y = 20 };
        printf("struct Point: size=%zu, members x=%d, y=%d\n",
                     sizeof(struct Point), p.x, p.y);

        /* Punteros: almacenan direcciones; tamaño depende de la arquitectura (32/64 bits típicamente). */
        int x = 42;
        int *px = &x;
        printf("pointer (int*): size=%zu, address=%p, pointee value=%d\n",
                     sizeof(int *), (void *) px, *px);

        return 0;

}