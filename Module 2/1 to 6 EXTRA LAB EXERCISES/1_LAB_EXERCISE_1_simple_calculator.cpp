#include<stdio.h>
void greetings_and_menu();
void calculator(int num1,int num2,char _operator);

main()
{
	int num1,num2;
	char _operator;
	greetings_and_menu();
	calculator(num1,num2,_operator)	;
}

void greetings_and_menu()
{
	printf("Hello this is simple calculator\n");
	printf("The operations allowed are as follows : \n");
	printf("1. Addition\n");
	printf("2. Subtraction\n");
	printf("3. Multiplication\n");
	printf("4. Division\n");
	printf("5. Modulus\n");
}

void calculator(int num1,int num2,char _operator)
{
	printf("Enter number 1 : \n");
	scanf("%d",&num1);
	printf("Enter number 2 :\n");
	scanf("%d",&num2);
	printf("Enter Operator (+,-,*,/,modulus operator): \n");
	scanf(" %c",&_operator);

	switch(_operator)
	{
		case '+':printf("%d %c %d = %d",num1,_operator,num2,num1+num2);
		break;
		case '-':printf("%d %c %d = %d",num1,_operator,num2,num1-num2);
		break;
		case '*':printf("%d %c %d = %d",num1,_operator,num2,num1*num2);
		break;
		case '/':printf("%d %c %d = %d",num1,_operator,num2,num1/num2);
		break;
		case '%':printf("%d %c %d = %d",num1,_operator,num2,num1 % num2);
		break;
		default:printf("invalid operator\n");
	}
	
}
