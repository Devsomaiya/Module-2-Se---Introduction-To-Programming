#include<stdio.h>

main()
{
	
	int a,b;
	printf("Enter the value of two integer numbers.\n");	
	printf("Enter the value of first integer number: ");
	scanf("%d",&a);	
	printf("\n");
	printf("Enter the value of Second integer number: ");
	scanf("%d",&b);
	printf("\n");


//arithmatic operations	
	printf("addition of two integers is %d\n",a+b);
	printf("subtraction of two integers is %d\n",a-b);
	printf("multiplication of two integers is %d\n",a*b);
	printf("division of two integers is %d\n\n",a/b);


//relational operations
	printf("0 means false and 1 means true\n");
	printf("relational operations\n");
	printf("%d>%d  %d\n",a,b,a>b);
	printf("%d<%d  %d\n",a,b,a<b);
	printf("%d==%d %d\n",a,b,a==b);
	printf("%d>=%d %d\n",a,b,a>=b);
	printf("%d<=%d %d\n\n",a,b,a<=b);
	
//logical operation
	printf("Logical Operations\n");
	printf("%d>%d and %d==%d     %d\n",a,b,a,b,a>b && a==b);
	printf("%d>%d or  %d==%d     %d\n",a,b,a,b,a>b || a==b);
	printf("!(%d>%d and %d==%d)  %d\n",a,b,a,b,!(a>b && a==b));
}
