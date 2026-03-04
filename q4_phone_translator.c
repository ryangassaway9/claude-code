/*
 * Question 4: Alphabetic Phone Number Translator
 *
 * Phone keypads map letters to digits:
 *   2 = A B C
 *   3 = D E F
 *   4 = G H I
 *   5 = J K L
 *   6 = M N O
 *   7 = P R S
 *   8 = T U V
 *   9 = W X Y
 *
 * This program reads a phone number that may contain letters
 * (like 1-800-CALL-NOW) and converts it to all digits.
 */

#include <stdio.h>    /* for printf, scanf */
#include <ctype.h>    /* for toupper, isalpha, isdigit */

/* Function: letter_to_digit
 * -------------------------
 * Converts a single alphabetic character to its phone-keypad digit.
 *
 * ch: the letter to convert (A-Z)
 * returns: the corresponding digit character ('2'-'9')
 */
char letter_to_digit(char ch)
{
    ch = toupper(ch);   /* normalize to uppercase so we only check one case */

    if (ch >= 'A' && ch <= 'C') return '2';
    if (ch >= 'D' && ch <= 'F') return '3';
    if (ch >= 'G' && ch <= 'I') return '4';
    if (ch >= 'J' && ch <= 'L') return '5';
    if (ch >= 'M' && ch <= 'O') return '6';
    if (ch == 'P' || ch == 'R' || ch == 'S') return '7'; /* Q is skipped */
    if (ch >= 'T' && ch <= 'V') return '8';
    if (ch >= 'W' && ch <= 'Y') return '9'; /* Z is skipped */

    return ch; /* not a mappable letter; return as-is (e.g., '-', digits) */
}

int main(void)
{
    char ch;   /* holds one character at a time as we read input */

    printf("Enter phone number: ");

    /*
     * Read characters one at a time until newline or EOF.
     *
     * getchar() reads one character from the keyboard.
     * The loop condition checks two things with &&:
     *   1. ch != '\n'  — stop at the Enter key (newline)
     *   2. ch != EOF   — stop if input ends (e.g., Ctrl+D)
     *
     * (ch = getchar()) assigns the result of getchar() to ch,
     * AND that assignment expression itself evaluates to ch,
     * so the comparison works in one line.
     */
    printf("In numeric form: ");
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (isalpha(ch)) {
            /* isalpha() returns non-zero if ch is a letter (a-z or A-Z) */
            printf("%c", letter_to_digit(ch));
        } else {
            /* Keep digits, hyphens, spaces, etc. unchanged */
            printf("%c", ch);
        }
    }

    printf("\n");   /* move to the next line after output */
    return 0;       /* 0 signals success to the operating system */
}
