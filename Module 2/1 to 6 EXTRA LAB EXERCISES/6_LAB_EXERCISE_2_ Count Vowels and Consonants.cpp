#include<stdio.h>
#include <ctype.h>
#include <string.h> // For strcspn()

int main()
{
//	char sentence[]="hello my name is dev somaiya. how are you?";
	char sentence[70];
	char vowels[]="aeiou";
	char vowels_upper[]="AEIOU";
	int vowels_count[5];
	int sentence_length=0;
	int consonants=0;
	int total_vowels=0;
	int digit=0;
	int extra=0;
	int alphabets=0;
	
	printf("Enter a sentence :\n---->");
	fgets(sentence,70,stdin);
	sentence[strcspn(sentence, "\n")] = '\0';

	printf("\nThe Sentence is : \n--->%s\n\n",sentence);
	printf("The Vowels are  : \n--->%s\n\n",vowels);
	
	for(int i=0 ; vowels[i]!='\0'; i++)
	{
		vowels_count[i]=0;
		
		for(int j=0 ; sentence[j] !='\0'; j++)
		
		{
			if(vowels[i]==sentence[j]  ||  vowels_upper[i]==sentence[j]) 
			
			{
				
				total_vowels++;
				vowels_count[i]++;
				
			}
			
//			if( !isalpha(sentence[j]))
//			
//			{
//					
//				extra++;	
//					
//			}
			if( isdigit(sentence[j]))
			
			{
					
				digit++;	
					
			}
			else if( !isalnum(sentence[j]))
			
			{
					
				extra++;	
					
			}
			else if( isalpha(sentence[j]))
			
			{
//				printf("%c ",sentence[j]);
				alphabets++;	
					
			}
			

			sentence_length++;
			
		}
		printf("\n");
		
	}
	sentence_length=sentence_length/5;
	extra=extra/5;
	digit=digit/5;
	alphabets=alphabets/5;
	
	
	consonants=sentence_length-total_vowels-extra-digit;
	
	printf("Total length of the sentance is %d\n",sentence_length);
	printf("Total Specia Character in the sentance is %d\n",extra);
	printf("Total digit in the sentance is %d\n",digit);
	printf("Total vovwels in the sentance is %d\n",total_vowels);
	printf("Total consonants in the sentance is %d\n",consonants);
	printf("Total alphabets in the sentance is %d\n\n\n",alphabets);

	consonants=0;
	total_vowels=0;
//	printf("Total vovwels in the sentance is %d\n",total_vowels);
//	printf("Total consonants in the sentance is %d\n",consonants);

	for(int i=0 ; i<5 ; i++)
	{
		printf("number of %c : %d\n",vowels[i],vowels_count[i]);
		total_vowels+=vowels_count[i];
		
	}
	
//	consonants=sentence_length-total_vowels-extra-digit;
//	printf("Total vovwels in the sentance is %d\n",total_vowels);
//	printf("Total consonants in the sentance is %d\n\n\n",consonants);
//	printf("Total alphabets in the sentance is %d\n\n\n",alphabets);

	return 0;
}
