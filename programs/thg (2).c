/*Write A Program to Take input from user and print Hello World */

#include <stdio.h>
int main() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello World, %s!\n", name);
    return 0;
}