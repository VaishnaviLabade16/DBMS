#include<stdio.h>
#include<stdlib.h>
int m[10][10],n;
int main()
{
	int v,i,j;
	printf("how many vertices: ");
	scanf("%d",&n);
	 for(i=0;i<n;i++)
	 {
	 	for(j=0;j<n;j++)
	 	{
	 		printf("is there edge between %d->%d(yes-1,no-0): ",i+1,j+1);
	 		scanf("%d",&m[i][j]);
		 }
	 }
	 printf("adjecency matrix is \n");
	 for(i=0;i<n;i++)
	 {
	 	for(j=0;j<n;j++)
	 	{
	 		printf("%d\t",m[i][j]);
		 }
		 printf("\n");
	 } 
	 printf("\n graph traversal using DFS: ");
	 recdfs(0);
	 return 0;
}
void recdfs(int v)
{
	int i,j,u,w,n;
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