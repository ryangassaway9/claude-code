/*
 * Question 5: Scrabble Word Value Calculator
 *
 * Scrabble tile point values:
 *   1 point  : A E I L N O R S T U
 *   2 points : D G
 *   3 points : B C M P
 *   4 points : F H V W Y
 *   5 points : K
 *   8 points : J X
 *  10 points : Q Z
 */

#include <stdio.h>   /* for printf, scanf */
#include <ctype.h>   /* for toupper */

/* Function: tile_value
 * --------------------
 * Returns the Scrabble point value for a single letter.
 *
 * ch: any letter (upper or lower case)
 * returns: the integer point value of that tile
 */
int tile_value(char ch)
{
    /*
     * toupper() converts lowercase letters to uppercase.
     * This means we only need one switch, not two (one for each case).
     */
    switch (toupper(ch)) {
        case 'A': case 'E': case 'I': case 'L': case 'N':
        case 'O': case 'R': case 'S': case 'T': case 'U':
            return 1;

        case 'D': case 'G':
            return 2;

        case 'B': case 'C': case 'M': case 'P':
            return 3;

        case 'F': case 'H': case 'V': case 'W': case 'Y':
            return 4;

        case 'K':
            return 5;

        case 'J': case 'X':
            return 8;

        case 'Q': case 'Z':
            return 10;

        default:
            return 0;  /* spaces or punctuation score 0 */
    }
}

int main(void)
{
    char word[50];   /* array (string) to hold the entered word, up to 49 chars */
    int  total = 0;  /* running point total, starts at 0 */
    int  i;          /* loop index */

    printf("Enter a word: ");
    /*
     * scanf with "%s" reads a whitespace-delimited token into 'word'.
     * The array name 'word' is already a pointer to its first element,
     * so no & is needed (unlike plain variables like int).
     */
    scanf("%49s", word);   /* 49 to leave room for the null terminator '\0' */

    /*
     * Iterate through the string character by character.
     * Strings in C end with a null terminator: '\0' (value 0).
     * The loop runs while word[i] is NOT the null terminator.
     */
    for (i = 0; word[i] != '\0'; i++) {
        total += tile_value(word[i]);   /* += means total = total + tile_value(...) */
    }

    printf("Scrabble value: %d\n", total);
    return 0;
}
