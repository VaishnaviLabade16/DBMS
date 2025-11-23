#include<stdio.h>
#define max 10
int main()
{
	int m[max][max],i,j,n;
	printf("how many nodes :");
	scanf("%d",&n);
	 printf("enter data : ");
	  for(i=0;i<n;i++)
	   for(j=0;j<n;j++)
	   {
	   	m[i][j]=0;
	   	 if(i!=j)
	   	 {
	   	 	printf("v%d to v%d: ",i+1,j+1);
	   	 	scanf("%d",&m[i][j]);
		 }
	   }
	   printf("adjecency matrix: ");
	    for(i=0;i<n;i++)
	    {
	    	printf("\n");
		    for(j=0;j<n;j++)
		    printf("%d",m[i][j]);
	    }
	    degree(m,n);
	  return 0;
}
void degree(int a[][max],int n)
{
	int i,j,incount=0,outcount=0;
	  for(i=0;i<n;i++)
	  {
	  	incount=0;
	  	outcount=0;
	  	  for(j=0;j<n;j++)
	  	  {
	  	  	incount=incount + a[j][i];
	  	  	outcount=outcount + a[i][j];
		  }
		  printf("\n vertex=%d \t indegree=%d \t out degree=%d \n",i+1,incount,outcount);
	  }
}
