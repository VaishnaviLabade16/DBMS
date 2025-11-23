//Adjacency Matrix
#include<stdio.h>
#define max 10
int main()
{
	int m[max][max],i,j,n;
	printf("\n How many node in graph: ");
	scanf("%d",&n);
	printf("\n enter graph: \n");
	 for(i=0;i<n;i++)
	  for(j=0;j<n;j++)
	  {
	  	m[i][j]=0;
	  	if(i!=j)
	  	{
	  	   printf("Is between v%d to v%d (yes-1, no-0): ",i+1,j+1);
			 scanf("%d",&m[i][j]);	
	    }
	  }
	  printf("\n adjecency matrix is as follows: ");
	   for(i=0;i<n;i++)
	   {
	   	printf("\n");
	   	for(j=0;j<n;j++)
	   	printf("\t%d",m[i][j]);
	   }
	   return 0;
}