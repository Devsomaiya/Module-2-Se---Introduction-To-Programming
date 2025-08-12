#include<stdio.h>
int Fibonacci_Sequence_generator(int i,int ui,int FS[100],int steps[10]);

int main()
{
	
	int user_input;
	int Fibonacci_Sequence[100];
	int i=2;
	int Nth_Fibo_number;
	int steps[10];
	steps[0]=0;
	steps[1]=0;
	
	printf("Enter how many terms you want from Fibonacci Sequence: \n");
	scanf("%d",&user_input);
	
	Fibonacci_Sequence[0]=0;
	Fibonacci_Sequence[1]=1;	
	Fibonacci_Sequence_generator(i,user_input,Fibonacci_Sequence,steps);

	for(i=0;i<user_input;i++)
	{
		printf("%d ",Fibonacci_Sequence[i]);
	}
//Nth Number :


	printf("\n\nEnter Which specific fibonacci term you want :");
	scanf("%d",&Nth_Fibo_number);

//Recursive Metho:
	printf("\nRecursive method");
	printf("\nterm number %d Fibonacci Number is %d",Nth_Fibo_number,Fibonacci_Sequence[Nth_Fibo_number]);// Nth Fibonacci number using recursive function's reutrned array.
	
	
//iterative method:
	printf("\n\nIterative method");
	for(i=2;i<=Nth_Fibo_number;i++)
	{
		Fibonacci_Sequence[i]=Fibonacci_Sequence[i-1]+Fibonacci_Sequence[i-2];
		steps[1]++;
	}
	printf("\nterm number %d Fibonacci Number is %d",Nth_Fibo_number,Fibonacci_Sequence[Nth_Fibo_number]);
	
	
	
	printf("\n\nsteps recursive = %d     steps iterative = %d",steps[0],steps[1]);
	
	return 0;
}

int Fibonacci_Sequence_generator(int i,int ui,int FS[100],int steps[10])
{
	FS[0]=0;
	FS[1]=1;
	if (ui == 1 || ui == 0 )
	{
		steps[0]++;
		return FS[ui];
	}
	else if(i<=ui)
	{
		FS[i]=FS[i-1]+FS[i-2];
		steps[0]++;
		return  Fibonacci_Sequence_generator(i+1,ui,FS,steps);
	}
}

