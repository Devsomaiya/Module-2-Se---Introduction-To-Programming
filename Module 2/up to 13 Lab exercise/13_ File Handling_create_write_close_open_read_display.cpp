#include<stdio.h>


int main()
{
	char string[]="My name is Dev Somaiya.";

	FILE *fptr;
	
	fptr=fopen("File_Handling.txt","w");//creates file named File_Handling.txt

	if(fptr==NULL)
		{
			printf("File Not Found");
		}
	else
		{
			fprintf(fptr,"%s",string);//write A string into the file
			fclose(fptr);	//closes the file 
		}



	fptr=fopen("File_Handling.txt","r");//reads the file again
			
	char ch;
	ch = fgetc(fptr);
	if(fptr==NULL)
		{
			printf("File Not Found");
		}
	else
		{
		while(ch !=EOF)//displays the contents inside the file using while loop untill EOF is Found.
			{
				printf("%c",ch);
				ch=fgetc(fptr);
			}
			
			fclose(fptr);	
		}
	return 0;
}
