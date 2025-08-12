#include<stdio.h>
int even_odd(int ui);
int Pos_Neg_Ze(int ui);
int Multi_3_5_(int ui);

int main()
{
	int user_input;
	printf("Enter a number\n");
	scanf("%d",&user_input);
	even_odd(user_input);
	Pos_Neg_Ze(user_input);
	Multi_3_5_(user_input);
	return 0;

}

int even_odd(int ui)
{
	if(ui%2!=0)
	{
		printf("The number is Odd Number\n");
	}
	else
	{
		printf("The number is Even Number\n");
	}
}

int Pos_Neg_Ze(int ui)
{
	if (ui<0)
	{
		printf("The number is Negative number\n");
	}
	else if(ui>0)
	{
		printf("The number is Positive Number\n");
	}
	else if (ui==0)
	{
		printf("The number is Zero\n");
	}
	else{
		printf("The number is not integer\n");
	}
		
}
int Multi_3_5_(int ui)
{
	if(ui%3==0 && ui%5==0)
	{
		printf("The number is multiple of 3 and 5 both\n");
	}
	else if (ui%3==0)
	{
		printf("The number is multiple of 3\n");		
	}
	else if(ui%5==0)
	{
		printf("The number is multiple of 5\n");
	}
	else
	{
		printf("the number is not multiple of 3 and 5\n");
	}
}


