#include<stdio.h>


int main()
{
	int n1,n2,n3;
	
	printf("Enter 3 Numbers One By One : \n\n");

	printf("Enter the First Number : ");
	scanf("%d",&n1);
	printf("\n");

	printf("Enter the Second Number : ");
	scanf("%d",&n2);
	printf("\n");

	printf("Enter the Third Number : ");
	scanf("%d",&n3);
	printf("\n");


	printf("Using if - else to solve : \n");
	if(n1>n2 && n1>n3)
	{
			printf("%d is Largest Number from the Given Three Numbers\n",n1);
			if(n2>n3)
				{
					printf("%d is the Smallest Number from the Given Three Numbers\n",n3);
				}
			else
				{
					printf("%d is the Smallest Number from the Given Three Numbers\n",n2);
				}
			
	}
	else if(n2>n1 && n2>n3)
	{
			printf("%d is Largest Number from the Given Three Numbers\n",n2);
			if(n1>n3)
				{
					printf("%d is the Smallest Number from the Given Three Numbers\n",n3);
				}
			else
				{
					printf("%d is the Smallest Number from the Given Three Numbers\n",n1);
				}
			
	}
	else
	{
			printf("%d is Largest Number from the Given Three Numbers\n",n3);
			if(n1>n2)
				{
					printf("%d is the Smallest Number from the Given Three Numbers\n",n2);
				}
			else
				{
					printf("%d is the Smallest Number from the Given Three Numbers\n",n1);
				}		
	}
	
	
	printf("\nUsing switc-case to solve : \n");

	switch(  (n1>n2 && n1>n3) *100 + (n1<n2 && n1<n3) * 11 + (n2>n1 && n2>n3)*200  +(n2<n1 && n2<n3)*21 +(n3>n1 && n3>n2) *300 + (n3<n1 && n3<n2) *31 )
	{
		case 121:printf("%d is Largest Number from the Given Three Numbers\n",n1);
				 printf("%d is smallest Number from the Given Three Numbers\n",n2);
		break;
		
		case 131:printf("%d is Largest Number from the Given Three Numbers\n",n1);
				 printf("%d is smallest Number from the Given Three Numbers\n",n3);
		break;



		case 211:printf("%d is Largest Number from the Given Three Numbers\n",n2);
				 printf("%d is smallest Number from the Given Three Numbers\n",n1);
		break;
		
		case 231:printf("%d is Largest Number from the Given Three Numbers\n",n2);
				 printf("%d is smallest Number from the Given Three Numbers\n",n3);
		break;



		case 311:printf("%d is Largest Number from the Given Three Numbers\n",n3);
				 printf("%d is smallest Number from the Given Three Numbers\n",n1);
		break;
		
		case 321:printf("%d is Largest Number from the Given Three Numbers\n",n3);
				 printf("%d is smallest Number from the Given Three Numbers\n",n2);
		break;
			
	}
	
	
	return 0;
}



















//#include<stdio.h>
//int Largest_Smallest_Number(int M[3]);
//
//
//int main()
//{
//	int Marks[3];
//	for(int i=0;i<=2;i++)
//	{
//		printf("Enter a number\n");
//		scanf("%d",&Marks[i]);
//	}
//	Largest_Smallest_Number(Marks);
//
//	return 0;
//
//}
//
//int Largest_Smallest_Number(int M[3])
//{
//	int tmp;
//	for (int i=0;i<2;i++)
//	{
//		for(int j=0;j<2-i;j++)
//		{
//			if(M[j]>M[j+1])
//			{
//				tmp=M[j];
//				M[j]=M[j+1];
//				M[j+1]=tmp;
//			}
//		}
//	}
//	printf("Largest number is %d\n",M[2]);
//	printf("Smallest number is %d\n",M[0]);
////	for(int i=0;i<=2;i++)
////	{
////		printf("%d  ",M[i]);
////	}
//}

