#include<stdio.h>

main()
{

	int num,month;
	printf("Enter a number to find out it is even or odd\n");
	scanf("%d",&num);
	
	if ((num%2)==0)
	{
		printf("The number is even number\n");
	}
	else
	{
		printf("The number is odd\n");
	}
	
	printf("Enter a number to find out month\n");	
	scanf("%d",&month);
	switch(month)
	{
		case 1: printf("January");
		break;
		case 2: printf("February");
		break;
		case 3: printf("March");
		break;
		case 4: printf("April");
		break;
		case 5: printf("May");
		break;
		case 6: printf("June");
		break;
		case 7: printf("July");
		break;
		case 8: printf("August");
		break;
		case 9: printf("september");
		break;
		case 10: printf("October");
		break;
		case 11: printf("november");
		break;
		case 12: printf("December");
		break;
	
		default : printf("Invalid input");			
	}
}

