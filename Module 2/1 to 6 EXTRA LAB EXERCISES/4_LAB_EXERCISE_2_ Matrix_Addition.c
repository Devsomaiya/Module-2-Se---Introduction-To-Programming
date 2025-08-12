//This is code is for square matrix like 2X2 or 3X3 and alike matrix. 

#include<stdio.h>
void Initiate_Matrix(int ML,int M[ML][ML]);
void Matrix_addition(int ML,int M1[ML][ML],int M2[ML][ML],int RM[ML][ML]);
void Matrix_Multiplication(int ML,int M1[ML][ML],int M2[ML][ML],int RM[ML][ML]);

int main()
{
	int Matrix_length;// length(size) of the matrix

	int Matrix_1[Matrix_length][Matrix_length] , Matrix_2[Matrix_length][Matrix_length];
	int Result_Matrix[Matrix_length][Matrix_length];//resultant mtrix of either addition or mutiplication of two matrix.
	
	printf("Enter the Size of matrix:\n");
	scanf("%d",&Matrix_length);
	
	printf("Initiate 1st MATRIX : \n");
	Initiate_Matrix(Matrix_length,Matrix_1);

	printf("Initiate Second MATRIX : \n");
	Initiate_Matrix(Matrix_length,Matrix_2);
	
	
	
	Matrix_addition(Matrix_length,Matrix_1,Matrix_2,Result_Matrix);
	Matrix_Multiplication(Matrix_length,Matrix_1,Matrix_2,Result_Matrix);

	
	
	return 0;
}

void Initiate_Matrix(int ML,int M[ML][ML])//initiates matrix(assignes values)
{
	int i,j;
	for(i=0;i<ML;i++)
	{
		for(j=0;j<ML;j++)
		{
			printf("\nEnter The Element For row %d , column %d  =  ",i,j);
			scanf("%d",&M[i][j]);
		}
	}
	
	printf("\n\n");

}

void Matrix_addition(int ML,int M1[ML][ML],int M2[ML][ML],int RM[ML][ML])//matixe addition of two matrices.
{
	int i,j;

	printf("Addition Of The Two Matrix is : \n");
	
	for(i=0;i<ML;i++)
	{
		for(j=0;j<ML;j++)
		{
			RM[i][j]=M1[i][j]+M2[i][j];//corresponding values of two matrices will be added to find resultand value for ith row and jth column.
		}
	}
	for(i=0;i<ML;i++)//print the addition process with two matrices and resultant.
	{

		printf(" | ");
		for(j=0;j<ML;j++)
		{
			printf("         %d         ",M1[i][j]);
		}
		if(i>=1)
			{
				printf(" |    ");
			}
		else
			{
				printf(" | ");			
			}
		if(i==0)
		{
			printf(" + ");
		}



		printf(" | ");
		for(j=0;j<ML;j++)
		{
			printf("         %d         ",M2[i][j]);
		}		
//		printf(" | ");
		if(i>=1)
			{
				printf(" |    ");
			}
		else
			{
				printf(" | ");			
			}

		if(i==0)
		{
			printf(" = ");
		}

		printf(" | ");
		for(j=0;j<ML;j++)
		{
			printf("         %d         ",RM[i][j]);
		}
		printf(" | ");

		printf("\n");
		
	}	
	
	
}

void Matrix_Multiplication(int ML,int M1[ML][ML],int M2[ML][ML],int RM[ML][ML])
{
	int i,j,k,h;

	printf("Multiplication Of The Two Matrix is : \n");

	for(i=0;i<ML;i++)
	{
		for(j=0;j<ML;j++)
		{
			RM[i][j]=0;
			
				for(k=0;k<ML;k++)
				{
				RM[i][j]+=M1[i][k]*M2[k][j];
					
				}				

		}
	}

	printf("\n\n");
	
	
	
	
	
	
	
	for(i=0;i<ML;i++)//print the multiplication process with two matrices and resultant.
	{
		printf(" | ");
		for(j=0;j<ML;j++)
		{
			printf("         %d         ",M1[i][j]);
		}
		if(i>=1)
			{
				printf(" |    ");
			}
		else
			{
				printf(" | ");			
			}
		if(i==0)
		{
			printf(" * ");
		}


		printf(" | ");
		for(j=0;j<ML;j++)
		{
			printf("         %d         ",M2[i][j]);
		}		
		if(i>=1)
			{
				printf(" |    ");
			}
		else
			{
				printf(" | ");			
			}
		if(i==0)
		{
			printf(" = ");
		}


		printf(" | ");
		for(j=0;j<ML;j++)
		{
			printf("         %d         ",RM[i][j]);
		}
		printf(" | ");
		printf("\n");
		
	}
		
}

                                                         
//1  2  3      1  2  3      a11   b12   c13     11= 11*11 + 12*21 + 13*31   12= 11*12 + 12*22 + 13*32     13 = 11 * 13 + 12 * 23 + 13 * 33
//4  5  6      4  5  6      d21   e22   f23     21= 21*11 + 22*21 + 23*31
//7  8  9      7  8  9      g31   h32   i33     ij  ik kj   ik  kj  ik kj
