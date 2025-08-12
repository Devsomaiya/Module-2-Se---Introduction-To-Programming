#include<stdio.h>


main()
{
	int age=30;
	int *ptr=&age;
	
	printf("age %d\n",age);
	*ptr=40;
	printf("age %d\n",age);

	
}
