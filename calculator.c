#include <stdio.h>
#include <stdlib.h>

int main() {
  double num1, num2, result;
  char operator;
  char choice;
   
  printf("=== Simple Calculator ===\n");

  do {

    printf("\nEnter first number: ");
    scanf("%lf, &num1");

    printf("Enter operator (+, -, *, /): ");
    scanf(%c, &operator);

    printf("Enter second number: ");
    scanf("%lf, &num2");
        
  switch(operator){
    case '+':
    result = num1 + num2;
    printf("%.2f + %.2f = %2f\n", num1, num2, result);
    break;
    
    case '-':
    result = num1 - num2;
    printf("%.2f - %.2f = %2f\n", num1, num2, result);
    break;

    case '*':
    result = num1 * num2;
    printf("%.2f * %.2f = %2f\n", num1, num2, result);
    break;

    case '/':
     if (num2 != 0){
      result = num1 / num2;
      printf("%.2f / %.2f = %2f\n", num1, num2, result)
     } else {
      printf("Error: Division by zero is not allowed!\n")
     }
  
  break;

  default:
     printf("Error: Invalid operator! Please use +, -, *, or /\n");
     break;
  }

  printf("\nDo you want to perform another calculation? (y/n): ");
  scanf(" %c, &choice");

}  while (choice === 'y' || choice === 'y');

printf("Thank you for your time!\n");

return 0;
}