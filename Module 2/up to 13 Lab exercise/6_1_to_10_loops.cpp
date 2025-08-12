#include<stdio.h>

main()

{
	int i ;
	printf("For loop for printing 1 to 10 numbers;\n");
	for(i=1;i<=10;i++)
	{
		printf("%d\n",i);
	}
	i=1;
	
	printf("\nWhile loop for printing 1 to 10 numbers;\n");
	while(i<=10)
	{
		printf("%d\n",i);
		i++;
	}
	i=1;
	printf("\nDo While loop for printing 1 to 10 numbers;\n");
	do
	{
		printf("%d\n",i);
		i++;
	}
	while(i<=10);
	
	
}
