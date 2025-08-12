#include<stdio.h>
int Grade_calculator(int M);


int main()
{
	int Marks;
	printf("Enter a Marks of Student: \n");
	scanf("%d",&Marks);
	Grade_calculator(Marks);

	return 0;

}

int Grade_calculator(int M)
{
	if(M>90)
	{
		printf("Grade A \n");
	}
	else if(M>75 && M<=90)
	{
		printf("Grade B \n");
		
	}
	else if(M>50 && M<=75)
	{
		printf("Grade C \n");
		
	}
	else
	{
		printf("Grade D \n");
		
	}
	
}

