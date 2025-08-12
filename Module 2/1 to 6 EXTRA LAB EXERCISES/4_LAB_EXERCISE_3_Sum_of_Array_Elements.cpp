#include<stdio.h>


int main()
{
	int ui_limit_number;
	float sum=0,Avg;
	int i;
	
	printf("how many number you want to give? : \n");
	scanf("%d",&ui_limit_number);
		
	float ui_Array[ui_limit_number];

	
	for(i=0;i<ui_limit_number;i++)
	{
		printf("Enter a number : ");
		scanf("%f",&ui_Array[i]);
		printf("\n");	
	}
	
	for(i=0;i<ui_limit_number;i++)
	{
		sum+=ui_Array[i];
	}
	Avg=sum/ui_limit_number;
	
	printf("The sum of all numbers is : %f\n",sum);
	printf("The Average of all the numbers is : %f",Avg);
	
	
	return 0;
}
