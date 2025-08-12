#include<stdio.h>
#include <ctype.h>
#include <string.h>

int Pascal_Triangle(int N,int NHP[], int NHC[] ,int i); 


int main()
{
	int number,i=0;
	printf("Enter the number of rows that you want to have in Pascals triangle :\n");
	scanf("%d",&number);
	int num_holder_pre[20]={0};
	int num_holder_cur[20]={0};

	num_holder_pre[0]=1;
	num_holder_pre[1]=1;
//	num_holder_cur[1]=1;


	printf("Pascal's Tiangle using Recursive Function :\n");
	Pascal_Triangle(number,num_holder_pre,num_holder_cur,i);
	
	printf("\n\n\n\n\n");
	
	printf("Pascal's Tiangle using Loops :\n");

	num_holder_pre[0]=1;
	num_holder_pre[1]=1;
	for(int i=0;i<number;i++)
	{
		for(int j=0;j<number-i;j++)
			{
				printf("   ");
			}
		
		for(int k=0;k<=i;k++)
			{
				
				
				if(i>1)
					{
						if(  k==0 || k==i  )
							{
								printf("1     ");
								num_holder_cur[k]=1;
							}
						else 
						
							{
//								printf("num_holder_pre[k-1] = %d       num_holder_pre[k]   = %d ",num_holder_pre[k-1] , num_holder_pre[k];)
								num_holder_cur[k]=num_holder_pre[k-1] + num_holder_pre[k];
								
								
								printf("%d     ",num_holder_cur[k]);
								
							}	
											
					}
					
					
				else
					{
						printf("1     ");
					}
					

			}
			
		if(i>1)
			{
				for(int m=0;m<sizeof(num_holder_cur)/sizeof(num_holder_cur[0]);m++)
					{
						num_holder_pre[m]=num_holder_cur[m];
						num_holder_cur[m]=0;
					}				
			}


		printf("\n");
	}

	return 0;
}




int Pascal_Triangle(int N,int NHP[], int NHC[] ,int i) 
{
	
	int NHC_length=0;
	if (i<N)
	{
		for(int j=0;j<N-i;j++)
			{
				printf("   ");
			}
		
		for(int k=0;k<=i;k++)
			{
				
				
				if(i>1)
					{
						if(  k==0 || k==i  )
							{
								printf("1     ");
								NHC[k]=1;
								NHC_length++;
							}
						else 
						
							{
//								printf("num_holder_pre[k-1] = %d       num_holder_pre[k]   = %d ",num_holder_pre[k-1] , num_holder_pre[k];)
								NHC[k]=NHP[k-1] + NHP[k];
								NHC_length++;
								
								printf("%d     ",NHC[k]);
								
							}	
											
					}
					
					
				else
					{
						printf("1     ");
					}
					

			}
			
		if(i>1)
			{
				for(int m=0;m<NHC_length;m++)
					{
						NHP[m]=NHC[m];
						NHC[m]=0;
					}				
			}


		printf("\n");
		i++;
		Pascal_Triangle(N,NHP,NHC,i);

	}

		
		
	
}





//								if(num_holder_cur[k]>0 && num_holder_cur[k]<=9)
//									{
//										printf("%d     ",num_holder_cur[k]);
//									}
//								else if(num_holder_cur[k]>9 && num_holder_cur[k]<99)
//									{
//										printf("%d    ",num_holder_cur[k]);
//
//									}
//								else if(num_holder_cur[k]>99 && num_holder_cur[k]<=999)
//									{
//										printf("%d   ",num_holder_cur[k]);	
//									}
//								else 
//									{
//										printf("%d  ",num_holder_cur[k]);
//									}
//	      


