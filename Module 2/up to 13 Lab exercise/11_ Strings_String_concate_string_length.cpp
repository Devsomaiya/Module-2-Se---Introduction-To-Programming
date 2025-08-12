#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main()
{
	char string_1[30],string_2[30];
	
	printf("Enter String 1: ");
	fgets(string_1,30,stdin);
	
	if(string_1[strlen(string_1)-1]=='\n')
	{
		string_1[strlen(string_1)-1]=' ';
		string_1[strlen(string_1)]='\0';
	}
	
	printf("Enter String 2: ");
	fgets(string_2,30,stdin);
	
	if(string_2[strlen(string_2)-1]=='\n')
	{
		string_2[strlen(string_2)-1]='\0';
	}
	printf("\n");
	
	printf("String 1 = %s      String 2 = %s\n\n",string_1, string_2);
	
	strcat(string_1,string_2);
	printf("Concatinated String = %s , Concatinated Sting Length = %d",string_1,strlen(string_1));
	
	
	return 0;
}
