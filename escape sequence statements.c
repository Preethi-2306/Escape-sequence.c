#include<stdio.h>
int main(){
    char str[100];
    int n;
    
    printf("Hi\nPreets\n");// new line escape sequence
    printf("\n");

    printf("Carbonara\\lachimolala\n");//to print statementwith  single blackslah
        printf("\n");

    printf("Listen \t boy my first love story\n");//prints tab space
        printf("\n");

    printf("jin jin jin \rElmaria Jin\n");// moves to cursor to beginning of the line
        printf("\n");

    printf("\'yo\' \"nice papirika\"\n");//print the statement  with single and double quotes
        printf("\n");

    printf("Do you wanna build a snow man\?\n");// to print statement with ? 
            printf("\n");

    printf("v\b\b\b\b\b\b Niagra Popo\n");// it moves the cursor one position back 
            printf("\n");

    printf("Night Apple\v\n"); // prints a vertical tab space and moves the cursor down to the next vertical tab position its visible only on some terminals
    printf("Is poison Apple\n");
        printf("\n");

    char *s="A\072\065";
    printf("%s\n", s);// prints character using octal value
            printf("\n");

    char *h = "B\x4a";
    printf("%s\n", h);// prints character using its hex value
}
