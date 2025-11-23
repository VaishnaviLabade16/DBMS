//BFS
#include<stdio.h>
#include<stdlib.h>
#define MAX_VERTICES 100

struct Queue
{
	int front,rear,size;
	unsigned capacity;
	int *array;
};

//create a queue
struct Queue*createqueue(unsigned capacity)
{
	struct Queue* queue=(struct Queue*)malloc(sizeof(struct Queue));
	queue->capacity=capacity;
	queue->front=queue->size=0;
	queue->rear=capacity=-1;
	queue->array=(int*)malloc(queue->capacity * sizeof(int));
	return queue;
}

int isFull(struct Queue* queue)
{
	return(queue->size == queue->capacity);
}

int isEmpty(struct Queue* queue)
{
	return(queue->size==0);
}

void enqueue(struct Queue* queue,int item)
{
	if(isFull(queue))
	 return;
	queue->rear=(queue->rear + 1)% queue->capacity;
	queue->array[queue->rear]=item;
	queue->size++; 
}

int dequeue(struct Queue* queue)
{
	if(isEmpty(queue))
	  return -1;
	 int item = queue->array[queue->front];
	 queue->front=(queue->front +1)% queue->capacity;
	 queue->size--;
	 return item; 
}

void BFS(int graph[][MAX_VERTICES],int vertices, int startvertex)
{
	struct Queue* queue= createqueue(vertices);
	int visited[MAX_VERTICES]={0};
	visited[startvertex]=1;
	enqueue(queue,startvertex);
	  while(!isEmpty(queue))
	  {
	  	int currentvertex=dequeue(queue);
	  	printf("%d",currentvertex);
	  	  for(int i=0;i<vertices;++i)
	  	  {
	  	   if(graph[currentvertex][i] && !visited[i])
	  	    {
	  	   	visited[i]=1;
	  	   	enqueue(queue,i);
			 }
	       }
       }
  free(queue->array);
  free(queue);
}

int main()
{
	int vertices, edges;
	printf("enter the number of vertices: ");
	scanf("%d",&vertices);
	printf("enter the number of edges: ");
	scanf("%d",&edges);
	
	int graph[MAX_VERTICES][MAX_VERTICES]={0};
	
	printf("enter the edges (format: vertex1 vertex2): \n");
	for(int i=0;i<edges;++i)
	{
		int v1,v2;
		scanf("%d %d",&v1,&v2);
		
		graph[v1][v2]=1;
		graph[v2][v1]=1;
	}
	int startvertex;
	printf("enter the starting vertex for BFS traversal: ");
	scanf("%d",&startvertex);
	
	printf("BFS traversal starting from vertex %d: ",startvertex);
		BFS(graph,vertices,startvertex);
		printf("\n");
		return 0;
}