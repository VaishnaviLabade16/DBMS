//DFS 
#include<stdio.h>
#define max 10
int m[max][max],n;
int main()
{
	int i,j;
	printf("\n how many node in a graph: ");
	scanf("%d",&n);
	printf("\n enter graph: \n");
	  for(i=0;i<n;i++)
	  for(j=0;j<n;j++)
	  {
	  	m[i][j]=0;
	  	if(i!=j)
	  	{
	  		printf("Is between v%d to v%d (yes-1,no-0): ",i+1,j+1);
	  		scanf("%d",&m[i][j]);
	    }
	  }
	  printf("\n adjacency matrix is as follows: \n");
	    for(i=0;i<n;i++)
	    {
	    	printf("\n");
	    	for(j=0;j<n;j++)
	    	printf("\t %d",m[i][j]);
		}
		printf("\n graph traversal using bfs is an follows: \n");
		recdfs(0);
		return 0;
}

void recdfs(int v)
{
	int i,j,u,w;
	static int visited[10]={0};
	visited[v]=1;
	printf("\t v%d\t",v+1);
	  for(w=0;w<n;w++)
	  {
	  if(m[v][w]==1 && (visited[w]==0))
	  {
	  	recdfs(w);
	  }
     }
}