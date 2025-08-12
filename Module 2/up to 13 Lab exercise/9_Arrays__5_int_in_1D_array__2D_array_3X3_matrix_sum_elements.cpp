#include<stdio.h>

int main()
{
	int Array_1[10];
	int Array_2[3][3];
	
	int sum=0;
	
	
	printf("Enter 5 integer number : \n");
	for(int i=0;i<5;i++)
	{
		printf("Enter a Number : ");
		scanf("%d",&Array_1[i]);
		printf("\n");
	}
	
	printf("Elements of the Array are : ");
	for(int i=0;i<5;i++)
	{
		printf("%d  ",Array_1[i]);
	}
	printf("\n\n");
	
	
	
	
	printf("Enter 9 integer values for 2D array of 3X3 size.\n");
	for(int i=0 ;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			printf("Enter element of row %d , column %d : ",i,j);
			scanf("%d",&Array_2[i][j]);
		}
		printf("\n");
	}
	
	
	printf("\n");
	for(int i=0 ;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{

			printf("%d   ",Array_2[i][j]);
			sum+=Array_2[i][j];
		}
		printf("\n");
	}
	
	
	
	printf("Sum of All the elements of the 3X3 Matrix is %d",sum);
	

}

