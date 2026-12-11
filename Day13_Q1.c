/*Q25: Write a program to implement a basic calculator using switch-case for +, -, *, /, %.*/
#include <stdio.h>
int main(){
    int num1;
    int num2;
    char operator;

    printf("Enter 1st number: ");
    scanf("%d", &num1);
    printf("Enter 2nd number: ");
    scanf("%d",&num2);
    printf("Enter Operator: ");
    scanf(" %c", &operator);

    switch(operator){
        case '+':
            printf("%d\n", num1 + num2);
            break;
        case '-':
            printf("%d\n", num1 - num2);
            break;
        case '*':
            printf("%d\n", num1 * num2);
            break;
        case '/':
            if(num2 != 0){
                printf("%d\n", num1 / num2);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        case '%':
            if(num2 != 0){
                printf("%d\n", num1 % num2);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
