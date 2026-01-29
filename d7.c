// 5.7 Define symbolic constants for { and } and printing a blank line. Write a small program using these constants.

#include <stdio.h>

#define LB {
#define RB }
#define BLANK printf("\n");

int main()
LB
    printf("Hello\n");
    BLANK
    printf("Welcome to C programming\n");

    return 0;
RB

