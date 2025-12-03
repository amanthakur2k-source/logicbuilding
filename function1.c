#include <stdio.h>

void shimla();
void kullu();
void main() {
    printf("I am in main\n");
    shimla();
    printf("I am back to main\n");
}

void shimla() {
    printf("I am from Shimla\n");
    kullu();
}

void kullu() {
    printf("I am in Kullu\n");
}
