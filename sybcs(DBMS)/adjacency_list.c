//ADJACENCY LIST
#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *createnode(int data)
{
	struct node *newnode=malloc(sizeof(struct node));
	newnode->data=data;
	newnode->next=NULL;
	return newnode;
}
void createList(struct node *list[],int n)
{
	int i,j,ans;
	struct node *temp,*last;
	printf("\n enter graph:\n");
	 for(i=0;i<n;i++)
	 {
	 	list[i]=NULL;
	 	last=NULL;
	 	 for(j=0;j<n;j++)
	 	 {
	 	 	printf("is there an edge %d and %d vertices? (yes-1, no-0):",i+1,j+1);
	 	 	scanf("%d",&ans);
	 	 	 if(ans==1)
	 	 	 {
	 	 	 	temp=createnode(j);
	 	 	 	if(list[i]==NULL)
	 	 	 	{
	 	 	 		list[i]=temp;
	 	 	 		last=temp;
				}
				else
				{
					last->next=temp;
					last=temp;
				}
			   }
		  }
	 }
}
void displaylist(struct node *list[],int n)
{
	struct node *temp;
	int i;
	printf("\n adjacency list:\n");
	 for(i=0;i<n;i++)
	 {
	 	printf("v%d",i+1);
	 	temp=list[i];
	 	 while(temp != NULL)
	 	 {
	 	 	printf("\t%d",temp->data+1);
	 	 	temp=temp->next;
		  }
		  printf("\n");
	 }
}
int main()
{
	int n;
	printf("how many vertices: ");
	scanf("%d",&n);
	struct node *list[n];
	createList(list,n);
	displaylist(list,n);
	return 0;
}