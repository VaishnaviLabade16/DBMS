//BST creat insert preorder
#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *left;
	struct node *right;
};

struct node* create()
{
	struct node* newnode=(struct node*)malloc(sizeof(struct node));
		printf("enter the value: ");
		scanf("%d",&newnode->data);
		newnode->left=NULL;
		newnode->right=NULL;
		return newnode;
}

void insert(struct node** root,struct node* newnode)
{
	if(*root==NULL)
	{
		*root=newnode;
	}
	else
	{
		if((*root)->data > newnode->data)
		{
			insert(&((*root)->left),newnode);
		}
		else
		{
			insert(&((*root)->right),newnode);	
		}
	}
}
void preorder(struct node *root)
{
	if(root!=NULL)
	{
		printf("%d\t",root->data);
		preorder(root->left);
		preorder(root->right);
	}
}

int main()
{
	struct node *root=NULL;
	int choice,data;
	
	while(1)
	{
		printf("\n1.create \n2.insert \n3.preorder \n4.exit\n");
		printf("enter your choice: ");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1:root=create();
			break;
			case 2:printf("enter the value to insert: ");
			       scanf("%d",&data);
			       insert(&root,create());
			break;
			case 3:printf("preorder traversal: ");
			       preorder(root);
				   printf("\n");
			break;
			case 4:exit(0);
			default:
			        printf("invalid choice!\n");
		}
	}
	return 0;
}