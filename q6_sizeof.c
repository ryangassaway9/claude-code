/*
 * Question 6: Print sizeof for Various Data Types
 *
 * sizeof is a built-in C operator (not a function!) that tells you
 * how many BYTES a type or variable occupies in memory.
 * The exact sizes depend on the platform (32-bit vs 64-bit, compiler, OS).
 *
 * The type returned by sizeof is 'size_t', an unsigned integer type.
 * We use %zu in printf to print a size_t value correctly.
 * (Older code may use %lu and cast to unsigned long — also valid.)
 */

#include <stdio.h>   /* for printf */

int main(void)
{
    /*
     * DATA TYPES EXPLAINED:
     *
     * char        — 1 byte, stores a single character or small integer (-128..127)
     * int         — typically 4 bytes, the "default" whole number type
     * short       — at least 2 bytes, smaller integer (saves memory in arrays)
     * long        — at least 4 bytes (8 bytes on most 64-bit systems)
     * long long   — at least 8 bytes, very large integers
     * float       — 4 bytes, single-precision floating-point (decimal numbers)
     * double      — 8 bytes, double-precision floating-point (more decimal places)
     * long double — 10 or 16 bytes depending on platform, extra precision
     *
     * "at least" because the C standard only guarantees minimums.
     * The actual size on your machine is what sizeof reports.
     */

    printf("sizeof(char)        = %zu byte(s)\n",  sizeof(char));
    printf("sizeof(short)       = %zu byte(s)\n",  sizeof(short));
    printf("sizeof(int)         = %zu byte(s)\n",  sizeof(int));
    printf("sizeof(long)        = %zu byte(s)\n",  sizeof(long));
    printf("sizeof(long long)   = %zu byte(s)\n",  sizeof(long long));
    printf("sizeof(float)       = %zu byte(s)\n",  sizeof(float));
    printf("sizeof(double)      = %zu byte(s)\n",  sizeof(double));
    printf("sizeof(long double) = %zu byte(s)\n",  sizeof(long double));

    /*
     * You can also take sizeof a VARIABLE (not just a type):
     *   int x;
     *   printf("%zu\n", sizeof(x));   // same as sizeof(int)
     *
     * This is useful when the type might change later — sizeof(x)
     * will always stay correct.
     */

    return 0;
}
