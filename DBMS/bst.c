#include<stdio.h>
#include<stdlib.h>
struct node 
{
	struct node *left;
	int data;
	struct node *right;
};
#define NEWNODE (struct node*)malloc(sizeof(struct node));
struct node *root=NULL;
 
void createbst(int n)
{
	int i,num;
	struct node *t,*p;
	 printf("enter tree data: ");
	  for(i=0;i<n;i++)
	  {
	  	printf("\n enter node data: ");
	  	scanf("%d",&num);
	  	p=NEWNODE;
	  	p->data=num;
	  	p->left=NULL;
	  	p->right=NULL;
	  	 if(root==NULL)
	  	 {
	  	    root=p;	
		 }
		 else
		 {
		 	t=root;
		 	 while(1)
		 	 {
		 	 	if(num>t->data)
		 	 	{
		 	 		if(t->right==NULL)
		 	 		{
		 	 			t->right=p;
					}
					else
					{
						t=t->right;
				    }  
				  }
				 else
				 {
				 	if(t->left==NULL)
		 	 		{
		 	 			t->left=p;
					}
					else
					{
						t=t->left;
				    }  
				  } 
			  }
		 }
	  }
}

void preorder(struct node *t)
{ 
   if(t!=NULL)
   {
    printf("%d\t",t->data);
	preorder(t->right);
	preorder(t->left);
   }
}

int main()
{
	int n;
	printf("how many nodes: ");
	scanf("%d",&n);
	createbst(n);
	printf("preorder: ");
	preorder(root);
	return 0;
}