/*
 * Question 11: Name Formatter
 *
 * Input:  first name and last name  (e.g., "John Smith")
 * Output: last name, comma, first initial, period
 *         (e.g., "Smith, J.")
 *
 * This is a common format used in bibliographies, contact lists, etc.
 */

#include <stdio.h>   /* for printf, scanf */

int main(void)
{
    /*
     * STRINGS IN C:
     * A string is an array of chars terminated by '\0' (null terminator).
     * char first[50] declares an array that can hold up to 49 characters
     * plus the '\0' at the end.
     */
    char first[50];   /* storage for the first name */
    char last[50];    /* storage for the last name */

    printf("Enter first name: ");
    /*
     * scanf("%s", first) reads one whitespace-delimited word.
     * Note: 'first' is already an address (pointer to first element),
     * so we do NOT write &first — just 'first'.
     *
     * We limit to 49 characters to prevent buffer overflow:
     */
    scanf("%49s", first);

    printf("Enter last name: ");
    scanf("%49s", last);

    /*
     * OUTPUT FORMAT: "LastName, F."
     *
     * %s  — print the string stored in 'last'
     * first[0] — the FIRST character of the first-name array
     *            (index 0 is always the first character of a string)
     * %c  — print a single character
     */
    printf("Formatted name: %s, %c.\n", last, first[0]);

    return 0;
}
