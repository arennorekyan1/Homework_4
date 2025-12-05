//Ex1 strings
/*
#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[101];
    char s2[101];
    char concat[201];
    char copy[101];

    printf("Enter first string (max 100 chars): ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string (max 100 chars): ");
    fgets(s2, sizeof(s2), stdin);

    // remove trailing '\n'
    s1[strcspn(s1, "\n")] = '\0';
    s2[strcspn(s2, "\n")] = '\0';

    // concatenate
    strcpy(concat, s1);
    strcat(concat, s2);
    printf("\nConcatenation: \"%s\"\n", concat);

    // compare
    if (strcmp(s1, s2) == 0)
        printf("The two strings are the SAME.\n");
    else
        printf("The two strings are DIFFERENT.\n");

    // lengths
    printf("Length of first string : %zu\n", strlen(s1));
    printf("Length of second string: %zu\n", strlen(s2));

    // copy first string
    strcpy(copy, s1);
    printf("Copy of the first string: \"%s\"\n", copy);

    return 0;
} */


//Ex2 current date and time
/*
#include <stdio.h>
#include <time.h>

int main(void) {
    time_t now = time(NULL);
    struct tm *t = localtime(&now);

    if (t == NULL) {
        perror("localtime");
        return 1;
    }

    printf("Current date: %04d-%02d-%02d\n",
           t->tm_year + 1900,
           t->tm_mon + 1,
           t->tm_mday);

    printf("Current time: %02d:%02d:%02d\n",
           t->tm_hour,
           t->tm_min,
           t->tm_sec);

    return 0;
}
*/


//Ex3 operations on a floating-point number

/*
#include <stdio.h>
#include <math.h>

int main(void) {
    double x;

    printf("Enter a floating-point number: ");
    if (scanf("%lf", &x) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // square root
    if (x < 0) {
        printf("Square root: undefined for negative numbers in real numbers.\n");
    } else {
        printf("Square root: %f\n", sqrt(x));
    }

    // rounding to nearest integer
    long rounded = lround(x);   // from math.h (C99)
    printf("Rounded to nearest integer: %ld\n", rounded);

    // sine (x is already in radians)
    printf("sin(x) (radians): %f\n", sin(x));

    return 0;
}
*/
