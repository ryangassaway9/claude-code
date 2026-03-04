/*
 * Question 12: Simple Expression Evaluator
 *
 * Reads an expression of the form:   operand1 operator operand2
 * Examples:
 *   1 + 2.5 * 3   => reads as two separate operations in sequence? No —
 *   the typical version of this problem reads ONE binary expression:
 *   "number operator number"  and prints the result.
 *
 * Supported operators: +  -  *  /
 *
 * Example run:
 *   Enter an expression (e.g., 3.5 + 2): 10 / 4
 *   10.00 / 4.00 = 2.50
 */

#include <stdio.h>   /* for printf, scanf */

int main(void)
{
    double a, b;   /* the two operands; using double for decimal support */
    char   op;     /* the operator character: '+', '-', '*', or '/' */
    double result; /* will hold the computed answer */

    printf("Enter an expression (e.g., 3.5 + 2): ");

    /*
     * scanf format string breakdown:  "%lf %c %lf"
     *
     *  %lf — read a double-precision float into 'a'
     *         (use %lf for double with scanf; %f works for float)
     *  ' '  — skip any whitespace (spaces/tabs) between tokens
     *  %c   — read a single character into 'op'
     *  ' '  — skip whitespace again
     *  %lf  — read the second double into 'b'
     *
     * The & before a and b gives scanf the ADDRESS of those variables
     * so scanf can store values there. (op is a char; &op gives its address.)
     */
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        /* scanf returns the number of items successfully read.
         * If it's not 3, the user typed something invalid. */
        printf("Invalid expression.\n");
        return 1;   /* return 1 signals an error to the OS */
    }

    /*
     * A switch statement selects one code path based on the value of 'op'.
     * Each 'case' matches one possible operator character.
     * 'break' exits the switch; without it, execution would "fall through"
     * to the next case (usually a bug).
     */
    switch (op) {
        case '+':
            result = a + b;
            break;

        case '-':
            result = a - b;
            break;

        case '*':
            result = a * b;
            break;

        case '/':
            /*
             * Division by zero is undefined in math (and causes problems
             * in computing). Always guard against it.
             */
            if (b == 0.0) {
                printf("Error: division by zero.\n");
                return 1;
            }
            result = a / b;
            break;

        default:
            /* 'default' runs if no case matched */
            printf("Unknown operator '%c'. Use +, -, *, or /.\n", op);
            return 1;
    }

    /*
     * printf format breakdown:
     *  %.2f — print a double with exactly 2 decimal places
     *  %c   — print the operator character
     */
    printf("%.2f %c %.2f = %.2f\n", a, op, b, result);

    return 0;
}
