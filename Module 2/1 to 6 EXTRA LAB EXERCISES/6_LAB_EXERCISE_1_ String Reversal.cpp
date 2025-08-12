#include<stdio.h>
//#include<string.h>
void reverse_string(int SL,char str_1[],char str_2[]);
int main()
{
//	char str1[]="Hello";
	int i;
	char str1[50];
	int str_len=0;
	
	printf("Enter a String: ");
	scanf("%[^\n]",str1);
//	puts(str1);//length same 
	
//	fgets(str1,30,stdin);   // length plus 1 (adds newline also)
//	if(str1[strlen(str1)-1]=='\n')
//	{
//		str1[ strlen(str1)-1 ]='\0';
//	}
	
	for(i=0 ;str1[i] !='\0';i++)
	{
		str_len++;
	}
	char str2[str_len];
	reverse_string(str_len,str1,str2);

	return 0;
}

void reverse_string(int SL,char str_1[],char str_2[])
{
	int i;
	for(i=0;i<SL;i++)
	{
		str_2[i]=str_1[SL-1-i];
//		printf("string[%d]    = %c   Reversed String[%d]    = %c \n",i,str_1[i],i,str_2[i]);
	}
	for(int i=0;i<SL;i++)
	{
		printf("%c",str_1[i]);
	}
	printf("\n");
	for(int i=0;i<SL;i++)
	{
		printf("%c",str_2[i]);
	}
	
}

