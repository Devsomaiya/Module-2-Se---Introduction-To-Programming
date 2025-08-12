#include<stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>   // for time()



int main()
{

    srand(time(NULL)); // seed the random number generator
    int number;
    int attempts_limit=7;
    int no_of_attempts=1;
    char Gussed='N';
    
    printf("Welcome to number gussing game  !!\n");
    printf("You have %d attempts to guess the number ",attempts_limit);


    
    
//    printf("Guess the number from 1 to 100!!! : ");
//    scanf("%d",&number);

    int min = 1, max = 100;
    int r = rand() % (max - min + 1) + min;

    while(no_of_attempts<=attempts_limit)
	{
        
	    printf("\n\nGuess the number from 1 to 100!!! : ");
	    scanf("%d",&number);

        if(number<r)
        {

        	printf("\nWrong           Hint -->Try Larger Number , %d is too Low\n",number);
        	printf("%d attempts remaining\n",attempts_limit-no_of_attempts);
        	no_of_attempts++;

		}
		else if(number>r)
        {

        	
        	printf("\nwrong           Hint -->Try Smaller Number , %d is too High\n",number);
        	printf("%d attempts remaining\n",attempts_limit-no_of_attempts);
        	no_of_attempts++;

		}
		else  if(number==r)
        {
        	
        	
        	printf("\nRight           your number is %d  equal to random number %d\n",number , r);
        	printf("you took %d attempt to guess the random number\n",no_of_attempts);
        	Gussed='Y';
        	break;

		}

    }
    
    if(Gussed=='N')
    {
    	printf("\nonly %d attempts are allowed .\nthe random number is %d.\n",attempts_limit,r);
	}


	return 0;
}



//		r = rand() % (max - min + 1) + min;












     


