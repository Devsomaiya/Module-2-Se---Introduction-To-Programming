#include<stdio.h>
#include <ctype.h>
#include <string.h>

int word_count_and_longest_word(char sen[70],char LW[20],char WH[20]);

int main()
{
	char sentence[70];
	char longest_word[20];
	char word_holder[20];
	printf("Enter a sentence: \n");
	fgets(sentence,70,stdin);
	
	if(   sentence[ strlen(sentence) - 1 ]  =='\n' )
		{
			sentence[ strlen(sentence) - 1 ]='\0';	
		}
	
	
	word_count_and_longest_word(sentence,longest_word,word_holder);
	return 0;
}

int word_count_and_longest_word(char sen[70],char LW[20],char WH[20])
{
	int i,j=0;
	int longest_length=0;
	int word_count=0;
	int space=0;//to stop counting multiple spaces as words.
	
	for(i=0;i<=strlen(sen);i++)
	{
		if( isalnum(sen[i]) || sen[i]=='\0' || sen[i]==' ')
		{
			
			if(sen[i] != ' ' && sen[i]!='\0')
				{
					WH[j]=sen[i];
					j++;
					space=0;
				}
			
			
			if(sen[i] == ' ' || sen[i]=='\0')
				{
					space++;
					if(space==1)
						{
							WH[j] = '\0'; 
							printf("%s",WH);
				
							if(strlen(WH)>longest_length)
								{
									strcpy(LW,WH);
									longest_length=strlen(WH);
								}
								
							WH[0]='\0';
							word_count++;	
							j=0;		
						}
		
				}			
		}

		printf("\n");
		
	}
	
	
	printf("Total words in the sentence is %d\n",word_count);
	printf("Longest word in the sentence is %s",LW);
}


//		if(sen[i]!=" ")
//		{
//			LW[i]=sen[i];
//			if(strlen(LW)>longest_length)
//			{
//				
//			}
//		}
//		if(sen[i]==" ")
//		{
//			LW[i]='\0'
//		}

