#include<stdio.h>
#define max 10
int main()
{
	int m[max][max],i,j,n;
	printf("how many nodes: ");
	scanf("%d",&n);
	printf("enter graph data: \n");
	  for(i=0;i<n;i++)
	   for(j=0;j<n;j++)
	   {
	   	m[i][j]=0;
	   	  if(i!=j)
	   	  {
	   	    printf("vertex v%d to v%d (yes-1,no-0)",i+1,j+1);
			   scanf("%d",&m[i][j]);  	
		 }
	   }
	printf("adjecency matrix is as follows:\n");
	  for(i=0;i<n;i++)
	  {
	    printf("\n");
	   for(j=0;j<n;j++)
	   printf("\t%d\t",m[i][j]);
      }
      return 0;
}