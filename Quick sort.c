#include<stdio.h>
int partition(int a[],int start,int end)
{
    int pivot=a[end];
    int pi=start-1;
    int temp,j;
	for(j=start;j<end;j++)
	{
		if(a[j]<pivot)
		{
		  pi++;	
		  temp=a[pi];
		  a[pi]=a[j];
		  a[j]=temp;
		}
	}
	temp=a[pi+1];
	a[pi+1]=a[end];
	a[end]=temp;
	return pi+1;
}
void quicksort(int a[],int start,int end)
{
	if(start<end)
	{
     int pi=partition(a,start,end);
	 quicksort(a,start,pi-1);
	 quicksort(a,pi+1,end);
	}
}
int main()
{
	int a[8],i,n;
	printf("Enter the size of an array: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter the elements in the array ");
		scanf("%d",&a[i]);
	}
	quicksort(a,0,n-1);
	printf("Sorted Array: ");
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
		printf(" ");
	}
	return 0;
}

