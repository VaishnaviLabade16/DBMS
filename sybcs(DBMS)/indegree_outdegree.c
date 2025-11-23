//Adjancy matrix indegree outdegree
#include<stdio.h>
#define max 10
 //void compute degree(int a[][max;int);
int main()
{
	int m[max][max],n,i,j;
	printf("\n how many node in graph ");
	scanf("%d",&n);
	printf("\n enter graph: \n");
	 for(i=0;i<n;i++)
	   for(j=0;j<n;j++)
	   {
	   	m[i][j]=0;
	   	if(i!=j)
	   	{
	   	  printf("Is between v%d to v%d (yes-1,no-0)",i+1,j+1);
			scanf("%d",&m[i][j]);	
		}
	   }
	   printf("adjancy is \n");
	    for(i=0;i<n;i++)
	    {
	    	printf("\n");
	    	 for(j=0;j<n;j++)
	    	 printf("%d\t",m[i][j]);
		}
		computeDegree(m,n);
		return 0;
}

void computeDegree(int a[][max],int n)
{
	int i,j,incount=0,outcount=0;
	  for(i=0;i<n;i++)
	  {
	  	incount=0;
	  	outcount=0;
	  	 for(j=0;j<n;j++)
	  	 {
	  	 	incount=incount+a[j][i];
	  	 	outcount=outcount+a[i][j];
		   }
		   printf("\n vertex=%d indegree=%d\t outdegree=%d \n",i+1,incount,outcount);
	  }
}