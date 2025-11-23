//binary search tree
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
printf("\n enter tree data ");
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
				if(t->right == NULL)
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
				if(t->left == NULL)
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
int main()
{
	int n;
	printf("how many numbers: ");
	scanf("%d",&n);
	createbst(n);
	printf("\n preorder traversal ");
	preorder(root);
	return 0;
}