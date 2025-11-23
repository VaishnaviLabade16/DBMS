//HASH TABLE
#include<stdio.h>
#include<stdlib.h>
int ht[10];
void main()
{
	int n;
	init();
	while(1)
	{
		printf("\n menu \n");
		printf("\n 1.insert \n 2.display\n 3.delete\n 4.search\n 5.exit\n");
		printf("enter your choice: ");
		scanf("%d",&n);
		switch(n)
		{
			case 1:insert();
			break;
			case 2:display();
			break;
			case 3:delete();
			break;
			case 4:search();
			break;
			case 5:exit(0);
			
			default:printf("\n invalid");
			exit(0);
		}
	}
}
void init()
{
	int i;
	for(i=0;i<10;i++)
	{
		ht[i]=-1;
	}
}
void insert()
{
	int n,b,s1,sum=0;
	printf("\n enter element to insert");
	scanf("%d",&n);
	s1=n;
	 while(s1>100)
	 {
	 	sum=sum+s1%100;
	 	s1=s1/100;
	 }
	 sum=sum+s1;
	 printf("\n sum=%d",sum);
	 b=sum%10;
	 printf("\n b=%d",b);
	  if(ht[b]==-1)
	  {
	  	ht[b]=n;
	  	printf("\n element %d inserted in %d bucket",n,b);
	  	return;
	  }
	  else
	  {
	  	printf("\n collison boom boom");
	  }
}
void display()
{
	int i;
	printf("\n hashtable \n");
	for(i=0;i<10;i++)
	{
		if(ht[i]==-1)
		{
			printf("\n bucket %d=empty",i);
		}
		else
		{
			printf("\n bucket %d=%d",i,ht[i]);
		}
	}
}
void delete()
{
	int n,b,i,s1,sum=0;
	printf("\n enter elt to delete");
	scanf("%d",&n);
	s1=n;
	 while(s1>100)
	 {
	 	sum=sum+s1%100;
	 	s1=s1/100;
	 }
	 sum=sum+s1;
	 printf("\n sum=%d",sum);
	 b=sum%10;
	 printf("\n b=%d",b);
	  if(ht[b]==n)
	  {
	  	ht[b]=-1;
	  	printf("\n element %d delete fron %d bucket",n,b);
	  	return;
	  }
	  else
	  {
	  	printf("\n collision found");
	  	 if(b==9)
	  	 {
	  	 	b=-1;
		}
		for(i=b+1;i!=b;i=(i+1)%10)
		{
			if(ht[i]==n)
			{
				ht[i]=-1;
				printf("\n %d element id deleted from %d bucket",n,i);
				return;
			}
		}
	  }
	  printf("\n element not found in hash table");
}
void search()
{
	int n,b,i,s1,sum=0;
	printf("\n enter elemwent to search ");
	scanf("%d",&n);
	s1=n;
	 while(s1>100)
	 {
	 	sum=sum+s1%100;
	 	printf("sum=%d",sum);
	 	s1=s1/100;
	 }
	 sum=sum+s1;
	 printf("\n sum=%d",sum);
	 b=sum%10;
	 printf("\n b=%d",b);
	  if(ht[b]==n)
	  {
	  	printf("\n %d elt is found at %d bucket",n,b);
	  	return;
	  }
	  printf("\n element not found");
}