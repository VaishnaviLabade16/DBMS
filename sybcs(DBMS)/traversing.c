//BST creation and tree traversing
#include<stdio.h>
#include<malloc.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *right;
	struct node *left;
};

struct node *create(struct node *,int);
void Inorder(struct node *);
void Preorder(struct node *);
void Postorder(struct node *);

int main()
{
	struct node *root=NULL;
	setbuf(stdout, NULL);
	int choice,item,n,i;
	printf("\n***BINARY SEARCH TREE***\n");
	printf("\n 1.creation of BST");
	printf("\n 2.traverse in Inorder");
	printf("\n 3.traverse in preorder");
	printf("\n 4.traverse in postorder");
	printf("\n 5.exit\n");
	
	while(1)
	{
		printf("\n enter your choice: 1.creat\n 2.Inorder\n 3.Preorder\n 4.Postorder\n 5.Exit\n");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1:root=NULL;
			       printf("enter how many nodes:\n");
			       scanf("%d",&n);
			       for(i=1;i<=n;i++)
			       {
			       	printf("\n enter data for node %d: ",i);
			       	scanf("%d",&item);
			       	root=create(root,item);
				   }
				   break;
			case 2: Inorder(root);
			        break;
			case 3: Preorder(root);
			        break;
			case 4: Postorder(root);
			        break;
			case 5: 
			        exit(0);
			default:
			        printf("wrrong choice \n");							   
		}
	}
	return 0;
}

struct node *create(struct node *root,int item)
{
	if(root==NULL)
	{
		root=(struct node *)malloc(sizeof(struct node));
		root->left=root->right=NULL;
		root->data=item;
		return root;
	}
	else
	{
		if(item<root->data)
		   root->left=create(root->left,item);
		else if(item>root->data)
		   root->right=create(root->right,item);
		else
		   printf("duplicate element is not allowed");
	return(root);	      
	}
}

void Inorder(struct node *root)
{
	if(root != NULL)
	{
		Inorder(root->left);
		printf("%d\t",root->data);
		Inorder(root->right);
	}
}

void Preorder(struct node *root)
{
	if(root!=NULL)
	{
		printf("%d\t",root->data);
		Preorder(root->left);
		Preorder(root->right);
	}
}

void Postorder(struct node *root)
{
	if(root!=NULL)
	{
		Postorder(root->left);
		Postorder(root->right);
		printf("%d\t",root->data);
	}
}