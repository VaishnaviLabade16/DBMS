#include<stdio.h>
void floydwarshall(int graph[][10],int n)
{
	int dist[10][10],i,j,k;
	
	//initialize the solution matrix same as input graph matrix
	for(i=0;i<n;i++)
	for(j=0;j<n;j++)
	dist[i][j]=graph[i][j];
	
	//pick all vertices as source one by one
	for(k=0;k<n;k++)
	{
		//pick all vertices as destination for the above picked source
		 for(i=0;i<n;i++)
		 {
		 	//pick all vertices as source one by one
		 	for(j=0;j<n;j++)
		 	{
		 		//if vertex is on the shortest path from i to j,then update the value of dist[i][j]
		 		 if(dist[i][k]+dist[k][j]<dist[i][j])
		 		 dist[i][j]=dist[i][k] + dist[k][j];
			 }
		 }
	}
	//print the shortest distance matrix
	printsolution(dist,n);
}

//a utility function to print the solution
printsolution(int dist[][10],int n)
{
	int i,j;
	printf("following matrix shows the shortest distances between every pair of vertices \n");
	    for(i=0;i<n;i++)
	    {
	    	for(j=0;j<n;j++)
	    	{
	    		if(dist[i][j]==999)
	    		  printf("%7s","INF");
	    		  else
	    		    printf("%7d",dist[i][j]);
			}
			printf("\n");
		}
}

int main()
{
	int i,n,j,graph[10][10];
	printf("enter the number of  vertices: ");
	scanf("%d",&n);
	printf("enter the adjacency matrix: \n");
	  for(i=0;i<n;i++)
	  {
	   for(j=0;j<n;j++)
	   {
	   scanf("%d",&graph[i][j]);
       }
      }
	   floydwarshall(graph,n);
	   return 0;
}