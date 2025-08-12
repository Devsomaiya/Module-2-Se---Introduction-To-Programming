#include<stdio.h>
int Prime_Number_Check(int UI_PNC);
int Print_Prime_Numbers(int UI_PPN);
int main()
{
	int user_input_PNC,user_input_PPN;
	
	printf("Enter a Number to Check if it is Prime number or not\n");
	scanf("%d",&user_input_PNC);
	Prime_Number_Check(user_input_PNC);

	printf("Enter A number up to which you want all prime numbers\n");
	scanf("%d",&user_input_PPN);
	Print_Prime_Numbers(user_input_PPN);
	
	return 0;
}


int Prime_Number_Check(int UI_PNC)
{
	char PNC;
	for (int i=1;i<=UI_PNC;i++)
	{
		if(UI_PNC%i==0 && i!=1 && i!=UI_PNC)
		{
			printf("The Number %d is Not Prime number\n",UI_PNC);
			PNC='N';
			break;
		}
	}
	if(PNC!='N' && UI_PNC!=1)
	{
			printf("The Number %d is Prime number\n",UI_PNC);

	}
	

}

int Print_Prime_Numbers(int UI_PPN)
{
	for(int j=1;j<=UI_PPN;j++)
	{
		char PNC='Y';
		for (int i=1;i<=j;i++)
			{
				if(j%i==0 && i!=1 && i!=j)
					{
						PNC='N';
						break;
					}
			}
			
		if(PNC!='N' && j!=1)
			{
				printf("%d  ",j);
		
			}
	}

}

