#include<stdio.h>
int Largest_Smallest_Number_Ascending_Order(int M[10]);


int main()
{
	int Marks[10];
	for(int i=0;i<=9;i++)
	{
		printf("Enter a number\n");
		scanf("%d",&Marks[i]);
	}
	printf("\n");
	Largest_Smallest_Number_Ascending_Order(Marks);

	return 0;

}

int Largest_Smallest_Number_Ascending_Order(int M[10])
{
	int tmp;
	for (int i=0;i<9;i++)
	{
		for(int j=0;j<9-i;j++)
		{
			if(M[j]>M[j+1])
			{
				tmp=M[j];
				M[j]=M[j+1];
				M[j+1]=tmp;
			}
		}
	}
	printf("Largest number is %d\n",M[9]);
	printf("Smallest number is %d\n\n",M[0]);
	
	
	printf("The Ascending Order of the Numbers is : \n");
	for(int i=0;i<=9;i++)
	{
		printf("%d  ",M[i]);
	}
}

