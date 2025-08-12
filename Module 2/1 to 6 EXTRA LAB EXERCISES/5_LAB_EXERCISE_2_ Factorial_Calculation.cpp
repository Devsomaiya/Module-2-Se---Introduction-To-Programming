#include<stdio.h>
int fact_recursion(int number,int steps[10]);
int fact_iterative(int number,int factorial,int steps[10]);
main()
{
	int n;
	printf("Enter a number : \n");
	scanf("%d",&n);
	int factorial=1;
	int steps[10];
	steps[0]=0;
	steps[1]=0;
	

	printf("factorial of %d using recursion is %d\n",n,fact_recursion(n,steps));
	

	fact_iterative(n,factorial,steps);
	printf("\n\nsteps recursion = %d   steps iterative = %d",steps[0],steps[1]);

}

int fact_recursion(int number,int steps[10])
{	
	steps[0]++;
	if (number ==0 || number == 1)
		
		{
			return 1;
		}
		
	else
		
		{
			return number* fact_recursion(number-1,steps);		
		}
}



int fact_iterative(int number,int factorial,int steps[10])
{
	if (number<=0)
	{
		printf("factorial of %d using iterative method is %d\n",number,factorial);
	}
	else
	{
		for(int i=1;i<=number;i++)
		{
			factorial*=i;
			steps[1]++;
		}		
		printf("factorial of %d using iterative method is %d\n",number,factorial);

	}
}

