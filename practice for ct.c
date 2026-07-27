#include <stdio.h>
#include <stdlib.h>

int main () {
    float a , b;
    char op;
    printf("Enter 'a (operator sign) b' :\n");
    scanf("%f %c %f", &a , &op , &b);
    if(op == '+'){
        printf("Result: %.2f\n" , a + b);
    }
    else if(op == '-'){
        printf("Result: %.2f\n" , a-b);
    }
    else if(op == '*') {
        printf("Result: %.2f\n", a*b);
    }
    else if (op == '/') {
        printf("Result: %.2f", a/b);
    }
    else{
        printf("Invalid bro");
    }

}
