#include<stdio.h>
int main()
     {char operator;
     double num1, num2;
     printf("Enter a number: ");
     scanf("%lf %lf", &num1, &num2);

    case '+':
    printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
    break;

    case '-':
    printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
    break;

    case '*':
    printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
    break;

    case '/':
    if (num2 == 0)
    {
    printf("Division by zero is undefined\n");
    }
    else
    {
    printf("%.2lf / %.2lf = %.2lf\n");
    }
    break;
    default:
    {
    printf("Error: Invalid operator");
    }
    return 0;
     }
