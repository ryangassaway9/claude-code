/*
 * Question 10: Count the Number of Vowels in a Sentence
 *
 * Vowels: A E I O U  (and their lowercase forms a e i o u)
 *
 * The program reads a full line of text (a sentence) from the user
 * and counts how many vowels appear in it.
 */

#include <stdio.h>   /* for printf, fgets */
#include <ctype.h>   /* for toupper */

/* Function: is_vowel
 * ------------------
 * Returns 1 (true) if ch is a vowel, 0 (false) otherwise.
 *
 * We convert to uppercase first so we only need to check 5 letters
 * instead of 10.
 */
int is_vowel(char ch)
{
    char upper = toupper(ch);   /* convert to uppercase */
    return upper == 'A' || upper == 'E' || upper == 'I'
        || upper == 'O' || upper == 'U';
}

int main(void)
{
    char sentence[200];   /* buffer to hold the full sentence (up to 199 chars) */
    int  count = 0;       /* vowel counter, starts at 0 */
    int  i;               /* loop index */

    printf("Enter a sentence: ");

    /*
     * fgets(buffer, max_chars, stream) reads a whole LINE of input.
     *
     * Unlike scanf("%s", ...) which stops at a space, fgets reads
     * everything including spaces until it hits a newline or fills the buffer.
     *
     * Parameters:
     *   sentence — where to store the text
     *   200      — maximum characters to read (including '\0')
     *   stdin    — read from keyboard (standard input)
     *
     * fgets also stores the '\n' at the end of the string, but that's fine
     * for our purpose since '\n' is not a vowel.
     */
    fgets(sentence, sizeof(sentence), stdin);

    /*
     * Walk through the string one character at a time.
     *
     * sentence[i] is the character at position i (0-based index).
     * The string ends with '\0' (null terminator). We stop there.
     */
    for (i = 0; sentence[i] != '\0'; i++) {
        if (is_vowel(sentence[i])) {
            count++;   /* count++ is shorthand for count = count + 1 */
        }
    }

    printf("Number of vowels: %d\n", count);
    return 0;
}
