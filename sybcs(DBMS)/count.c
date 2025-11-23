//Total count of node
#include<stdio.h>
#include<stdlib.h>
struct node
{
	struct node *left;
	int data;
	struct node *right;
};
#define NEWNODE (struct node*)malloc(sizeof(struct node))
struct node *root=NULL;
void creatbst(int n)
{
	int i,num;
	struct node *t,*p;
	printf("\n enter tree data: ");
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
		  	 			break;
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
						break;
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
		preorder(t->left);
		preorder(t->right);
	}
}

void Inorder(struct node *t)
{
	if(t!=NULL)
	{
		Inorder(t->left);
		printf("%d\t",t->data);
		Inorder(t->right);
	}
}

void Postorder(struct node *t)
{
	if(t!=NULL)
	{
		Postorder(t->left);
		Postorder(t->right);
		printf("%d\t",t->data);
	}
}

int countnode(struct node *t)
{
	static int count=0;
	if(t!=NULL)
	{
		count++;
		countnode(t->left);
		countnode(t->right);
	}
	return count;
}

int lcountnode(struct node *t)
{
	static int count=0;
	if(t!=NULL)
	{
		if(t->left==NULL && t->right==NULL)
		{
		count++;
	    }
		lcountnode(t->left);
		lcountnode(t->right);
	}
	return count;
}

int nlcountnode(struct node *t)
{
	static int nlcount=0;
	if(t!=NULL)
	{
		if(t->left!=NULL || t->right!=NULL)
		{
		nlcount++;
		lcountnode(t->left);
		lcountnode(t->right);
	    }
	}
	return nlcount;
}

int oddsum(struct node *t)
{
	static int sum=0;
	if(t!=NULL)
	{
		if(t->data%2==1)
		{
		sum=sum+t->data;
	    }
		oddsum(t->left);
		oddsum(t->right);
	}
	return sum;
}

int evensum(struct node *t)
{
	static int sum=0;
	if(t!=NULL)
	{
		if(t->data%2==1)
		{
		sum=sum+t->data;
	    }
		evensum(t->left);
		evensum(t->right);
	}
	return sum;
}

int main()
{
	int n;
	printf("\n how many nodes");
	scanf("%d",&n);
	creatbst(n);
	printf("\n preorder traversal: ");
	preorder(root);
	printf("\n inorder traversal: ");
	Inorder(root);
	printf("\n postorder traversal: ");
	Postorder(root);
	printf("\n no. of nodes: %d",countnode(root));
	printf("\n no. of leaf nodes: %d",lcountnode(root));
	printf("\n no. of non leaf nodes: %d",nlcountnode(root));
	printf("\n sum of odd no.: %d",oddsum(root));
	printf("\n sum of even no.: %d",evensum(root));
}