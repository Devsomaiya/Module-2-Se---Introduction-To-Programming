#include<stdio.h>
int calculate_length(int ui);
void Save_digits(int ui,int D[10],int ui_l);//D=digits array
int Sum_Of_Digits(int D[10],int ui_l);
void Reverse_digits(int D[10],int ui_l);

int main()
{
	int user_input,user_input_length,rev_user_input;
	int digits[10];
	int Digit_sum;
	
	printf("Enter a number\n");
	scanf("%d",&user_input);
	printf("\n");

	
	user_input_length=calculate_length(user_input);
	printf("Length of the number is %d\n\n",user_input_length);
	
	
	Save_digits(user_input,digits,user_input_length);
	for(int i=0;i<user_input_length;i++)
	{
		printf("digits[%d] = %d\n",i,digits[i]);
	}
	printf("\n");
	
	
	Digit_sum=Sum_Of_Digits(digits,user_input_length);
	printf("The Sum of Digits of the number %d is %d\n\n",user_input,Digit_sum);
	
	
	Reverse_digits(digits,user_input_length);
	printf("The Digits of the number %d in Reverse Order is : \n",user_input);
	for(int i=0;i<user_input_length;i++)
	{
		printf("digits[%d] = %d\n",i,digits[i]);
		rev_user_input+=digits[i];
		rev_user_input=rev_user_input*10;
	}
	rev_user_input=rev_user_input/10;
	printf("The number is reversed : %d",rev_user_input);
	
	return 0;
}
int calculate_length(int ui)
{
	char Length_status='N';//means leangth of the status is known or not
	int length=0;
	while(Length_status=='N')
	{
		ui/=10;
		if(ui>=1)
		{
			length+=1;
		}
		else
		{
			Length_status='Y';
		}
	}
	return length+1;
}

void Save_digits(int ui,int D[10],int ui_l)//D=digits array
{
	int count;
//	printf("%d ui\n",ui);
	for (int i=0;i<ui_l;i++)
	{
		count=0;
		while(ui%10!=0)
		{
			ui++;
			count++;
//			printf("%d %d\n\n",count,i);
		}
		D[ui_l-i-1]=10-count;
		ui=(ui-D[ui_l-i-1])/10;
	}
}

int Sum_Of_Digits(int D[10],int ui_l)
{
	int sum=0;
	int i=0;
	while(i<ui_l)
	{
		sum+=D[i];
		i++;
	}
	return sum;
}

void Reverse_digits(int D[10],int ui_l)
{
	int D_temp[ui_l];
	for(int i=ui_l-1;i>=0;i--)
	{
//		printf("%d    %d\n",i,ui_l-i-1);
		D_temp[i]=D[ui_l-i-1];
	}
	for(int i=0;i<ui_l;i++)
	{
		D[i]=D_temp[i];
	}

}

