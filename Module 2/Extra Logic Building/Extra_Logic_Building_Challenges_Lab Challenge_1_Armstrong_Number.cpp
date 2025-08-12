#include<stdio.h>
#include <ctype.h>
#include <string.h>

int number_to_string(int N,int NS[10],int RNS[10]);
void check_Armstrong_Number(int N,int NS[10],int NL);
void check_Armstrong_Number_1(int N,int NS[10],int NL);

int main()
{
	int number;
	int number_string[10];
	int reverse_number_string[10];
	int Number_length;
	printf("Enter a Number :\n");
	scanf("%d",&number);
	
	Number_length=number_to_string(number,number_string,reverse_number_string);
	check_Armstrong_Number(number,number_string,Number_length);
	
	printf("\n\nArmstrong Numbers from 1 to 1000.\n");
	for(int p=1;p<1000;p++)
	{
		
		for (int i = 0; i < 10; i++)
		{
		    number_string[i] = 0; 
		    reverse_number_string[i]=0;
		}
		number=p;
		Number_length=number_to_string(number,number_string,reverse_number_string);
		check_Armstrong_Number_1(number,number_string,Number_length);
	}

	return 0;
}

int number_to_string(int N,int NS[10],int RNS[10])
{
	int i=0;
	int len=0;
	while((N/10)>=0)
	{
//		printf("Hello");
		len++;
		RNS[i]=N%10;
		if(N/10==0)
		{

			break;
		}
		N = ( N - N%10 ) /10;
		i++;
	}
	
	for(i=0; i<len ;i++)
	{
		NS[i]=RNS[len-1-i];
//		printf("%d",NS[i]);
	}		
//	printf("\n");
	return len;
}

		


void check_Armstrong_Number(int N,int NS[10],int NL)
{
	int i;
	int sum=0;
	for(i=0;i<NL;i++)
	{
		sum=sum+NS[i]*NS[i]*NS[i];
		printf("NS[i] is %d -->sum is %d\n",NS[i],sum);
	}
	
	
	if (sum==N)
	{
		printf("The Number %d is An Armstrong Number",N);
	}
	else
	{
		printf("The Number %d is Not An Armstrong Number",N);

	}
}



void check_Armstrong_Number_1(int N,int NS[10],int NL)
{
	int i;
	int sum=0;
	for(i=0;i<NL;i++)
	{
		sum=sum+NS[i]*NS[i]*NS[i];
//		printf("NS[i] is %d -->sum is %d\n",NS[i],sum);
	}
	
	
	if (sum==N)
	{
		printf("%d   ",N);
	}

}




	      


