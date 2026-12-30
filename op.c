#include <stdio.h>

int main()
{
    int choice;
    int num1, num2, result;

     printf("----- OPERATION CAN BE PERFORM BY YOUR CHOICE -----\n");
      printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: \n");
    scanf("%d %d", &num1, &num2);
 /////////////////////////////////////////////
    switch(choice)
    {
        case 1:
            result = num1 + num2;
            printf("Addition = %d", result);
            break;

        case 2:
            result = num1 - num2;
            printf("Subtraction = %d", result);
            break;

        case 3:
            result = num1 * num2;
            printf("Multiplication = %d", result);
            break;

        case 4:
            if(num2 != 0)
            {
                result = num1 / num2;
                printf("Division = %d", result);
            }
            else
            {
                printf("Division by zero is not possible.");
            }
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}