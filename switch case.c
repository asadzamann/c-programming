#include <stdio.h>
#include <stdlib.h>

int main () {
    float a , b;
    char op;
    printf("Enter Marks a (op) b:\n");
    scanf("%f %c %f", & a, &op, &b);

    switch(op) {
    case('+') : printf("Result: %.2f\n", a + b); break;
    case ('-') : printf("Result: %.2f\n", a-b); break;
    }
}
