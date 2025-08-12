#include<stdio.h>
#include<string.h>
#include <ctype.h>

int number_to_array(int N,int NAR[50],int NL);
void palindrome_check_number(int N,int NAR[50],int NL);
void palindrome_check_string(char UI_S[50]);
int main()
{
	int number;
	int number_array_reverse[50];
	int num_len;
	printf("Enter a number : \n");
	scanf("%d",&number);
	
	
	printf("\n");
	num_len=number_to_array(number,number_array_reverse,num_len);
	palindrome_check_number(number,number_array_reverse,num_len);
	
	printf("\n----------------------------------------------------\n");


	while(getchar() != '\n'); // flush input buffer	
	char ui_string[50];
	printf("Enter a string : ");
	fgets(ui_string,50,stdin);
	

	if (ui_string[strlen(ui_string) - 1] == '\n')
		{
		    ui_string[strlen(ui_string) - 1] = '\0';
		}	
	
	printf("\n",strlen(ui_string));
    palindrome_check_string(ui_string);

	return 0;


}



int number_to_array(int N,int NAR[50],int NL)
{	
	NL=0;
	int i=0;
	while(  (N /10 )>=0 ) 
	{
//		printf("N/10 = %d",N/10);
		NAR[i]=N%10;
		NL++;
		if ((N/10)==0)
		{
			break;
		}
//		printf("( N - ( N % 10 ) )/10 = %d\n\n",( N - ( N % 10 ) )/10);
		N=( N - ( N % 10 ) )/10;

		i++;
	}
	
	return NL;
}

//123/10   12   (123-3)   120/10    12
//12/10    1     12-2      10/10     1
//1=10     0.1   1-1        0/10     0


void palindrome_check_number(int N,int NAR[50],int NL)
{
	int count=0;
	int check_loop_limit;
	if (NL%2==0)
	{
		check_loop_limit=NL/2;
	}
	else
	{
		check_loop_limit=(NL+1)/2;
	}
	for(int i=0; i<check_loop_limit;i++)
	{

		if(NAR[i]==NAR[NL-1-i])
			{
				printf("%d      %d \n",NAR[i],NAR[NL-1-i]);
				count++;
			}
		else
			{
				printf("%d------%d \n",NAR[i],NAR[NL-1-i]);
			}
	}
	if (count==check_loop_limit)
	{
		printf("The number %d is a palindrome Number",N);
	}
	else
	{
		printf("The number %d is Not a palindrome Number",N);
	}
	
}

void palindrome_check_string(char UI_S[50])
{
	int count=0;
	char UI_S_without_space[50];
	int check_loop_limit;
	int j=0,k=0;
	while(k<strlen(UI_S))
	{
		if(isalpha(UI_S[k]))
		{
			UI_S_without_space[j]=UI_S[k];
			j++;
		}
		k++;
	}
	UI_S_without_space[j] = '\0';  // Add after the while loop

	
	printf("%s",UI_S_without_space);	
	
	
 
	int string_len=strlen(UI_S_without_space);
	
	if (string_len%2==0)
	{
		check_loop_limit=string_len/2;
	}
	else
	{
		check_loop_limit=(string_len+1)/2;
	}
	
	
	printf("\n");
	for(int i=0; i<check_loop_limit;i++)
		{
//			printf("UI_S_without_space[i] = %c      UI_S_without_space[string_len-1-i] =%c \n",UI_S_without_space[i],UI_S_without_space[string_len-1-i]);

			if(tolower(UI_S_without_space[i])==tolower(UI_S_without_space[string_len-1-i]))
				{
			printf("%c      %c \n",UI_S_without_space[i],UI_S_without_space[string_len-1-i]);
					count++;
				}
			else
				{
			printf("%c------%c \n",UI_S_without_space[i],UI_S_without_space[string_len-1-i]);

				}
		}
		
		
	
	if (count==check_loop_limit)
		{
			printf("The string is a palindrome Number");
		}
	
	else
		{
			printf("The string is Not a palindrome Number");
		}
	
}




