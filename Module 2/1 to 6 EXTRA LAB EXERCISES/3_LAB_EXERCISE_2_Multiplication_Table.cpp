#include<stdio.h>
int Multiplication_Table(int UI_MT);
int Multiplication_Table_Range(int UI_MT,int UI_MTR);
int main()
{
	int user_input_MT,user_input_MTR;
	
	printf("Enter a Number to Print its Multiplication Table\n");
	scanf("%d",&user_input_MT);
	Multiplication_Table(user_input_MT);

	printf("Enter A number for Multiplication Table Range\n");
	scanf("%d",&user_input_MTR);
	Multiplication_Table_Range(user_input_MT,user_input_MTR);
	
	return 0;
}


int Multiplication_Table(int UI_MT)
{
	for(int i=1;i<=10;i++)
	{
		printf("%d X %d = %d\n",UI_MT,i,UI_MT*i);
	}

}

int Multiplication_Table_Range(int UI_MT,int UI_MTR)
{
	for(int i=1;i<=UI_MTR;i++)
	{
		printf("%d X %d = %d\n",UI_MT,i,UI_MT*i);
	}

}

