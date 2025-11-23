//heap sort
#include<stdio.h>
void heapify(int a[],int last,int k)
{
	int j,temp;
	j=2*k+1;
	if(j<last && a[j]<a[j+1])
	{
		j=j+1;
	}
	if(j<=last && a[j]>a[k])
	{
		temp=a[j];
		a[j]=a[k];
		a[k]=temp;
		heapify(a,last,j);
	}
}
int main()
{
	int a[7]={15,5,20,1,17,10,30};
	int k,n=7,last,temp;
	for(k=(n/2)-1;k>=0;k--)
	{
		heapify(a,n-1,k);
	}
	printf("\n after building a heap: ");
	 for(k=0;k<n;k++)
	 {
	 	printf("%d\t",a[k]);
	 }
	 for(last=n-1;last>0;last--)
	 {
	 	temp=a[0];
	 	a[0]=a[last];
	 	a[last]=temp;
	 	heapify(a,last-1,0);
	 }
	 printf("\n the sorted array: ");
	 for(k=0;k<n;k++)
	 {
	 	printf("%d\t",a[k]);
	 }
}