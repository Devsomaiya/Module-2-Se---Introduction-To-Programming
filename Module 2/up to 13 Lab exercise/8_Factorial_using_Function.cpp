#include<stdio.h>
int fact(int number);
main()
{
	int n=5;
	int factorial;
	
//	factorial=fact(n);
//	printf("%d",factorial);
	printf("The factorial of number %d is = %d",n,fact(n));

}
int fact(int number)
{	
	if (number ==0 || number == 1)
		
		{
			return 1;
		}
		
	else
		
		{
			return number* fact(number-1);		
		}
}
