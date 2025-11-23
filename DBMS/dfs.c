#include<stdio.h>
#define max 10
int m[max][max],n;
int main()
{
	int i,j;
	printf("how many nodes: ");
	scanf("%d",&n);
	  printf("enter data: \n");
	   for(i=0;i<n;i++)
	    for(j=0;j<n;j++)
	    {
	    	m[i][j]=0;
	    	 if(i!=j)
	    	 {
	    	 	printf("v%d to v%d",i+1,j+1);
	    	 	scanf("%d",&m[i][j]);	    	 	
			 }
		}
		printf("adjecency matrix: \n");
		 for(i=0;i<n;i++)
		 {
		 	printf("\n");
		 	for(j=0;j<n;j++)
		 	printf("%d",m[i][j]);
		 }
		 printf("graph traversal: \n");
		 recdfs(0);
		 return 0;
}
void recdfs(int v)
{
	int w;
	static int visited[10]={0};
	visited[v]=1;
	printf("v%d\t",v+1);
	 for(w=0;w<n;w++)
	 {
	 	if(m[v][w]==1 && (visited[w]=0))
	 	{
	 		recdfs(w);
		 }
	 }
}