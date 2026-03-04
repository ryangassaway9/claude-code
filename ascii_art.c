#include <stdio.h>

#define SEP "=================================================="

static void print_separator(const char *title) {
    printf("\n%s\n  %s\n%s\n", SEP, title, SEP);
}

static void repeat_char(char c, int n) {
    for (int i = 0; i < n; i++) putchar(c);
}

static void horizontal_line(int size) {
    print_separator("Horizontal Line");
    repeat_char('#', size);
    putchar('\n');
}

static void vertical_line(int size) {
    print_separator("Vertical Line");
    for (int i = 0; i < size; i++)
        puts("#");
}

static void box(int size) {
    print_separator("Box");
    repeat_char('#', size); putchar('\n');
    for (int i = 0; i < size - 2; i++) {
        putchar('#');
        repeat_char(' ', size - 2);
        puts("#");
    }
    repeat_char('#', size); putchar('\n');
}

static void right_triangle(int size) {
    print_separator("Right Triangle");
    for (int i = 1; i <= size; i++) {
        repeat_char('#', i);
        putchar('\n');
    }
}

static void diagonal_line(int size) {
    print_separator("Diagonal Line (Top-Left to Bottom-Right)");
    for (int i = 0; i < size; i++) {
        repeat_char(' ', i);
        puts("#");
    }
}

static void upside_down_right_triangle(int size) {
    print_separator("Upside-Down Right Triangle (90 deg Upper-Left)");
    for (int i = size; i >= 1; i--) {
        repeat_char('#', i);
        putchar('\n');
    }
}

static void reversed_right_triangle(int size) {
    print_separator("Reversed Right Triangle (90 deg Bottom-Left)");
    for (int i = 1; i <= size; i++) {
        repeat_char(' ', size - i);
        repeat_char('#', i);
        putchar('\n');
    }
}

static void pyramid(int size) {
    print_separator("Pyramid");
    for (int i = 1; i <= size; i++) {
        repeat_char(' ', size - i);
        repeat_char('#', 2 * i - 1);
        putchar('\n');
    }
}

int main(void) {
    int size;
    printf("Enter size: ");
    scanf("%d", &size);

    if (size < 2) {
        fprintf(stderr, "Size must be at least 2.\n");
        return 1;
    }

    horizontal_line(size);
    vertical_line(size);
    box(size);
    right_triangle(size);
    diagonal_line(size);
    upside_down_right_triangle(size);
    reversed_right_triangle(size);
    pyramid(size);

    return 0;
}
