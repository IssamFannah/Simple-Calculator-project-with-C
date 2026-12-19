
#include <stdio.h>
int main(){

    double num1;
    double num2;
    double Addition;
    double Subtraction;
    double Multiplication;
    double Division;


    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter second number: ");
    scanf("%lf", &num2);


    Addition = num1 + num2;
    Subtraction = num1 - num2;
    Multiplication = num1 * num2;
    Division = num1 / num2;


    printf("========== CALCULATOR ==========\n\n");
    printf("Addition: %.3f\n", Addition);
    printf("Subtraction: %.3f\n", Subtraction);
    printf("Multiplication: %.3f\n", Multiplication);
    printf("Division: %.3f\n\n", Division);
    printf("================================");

    return 0;

}