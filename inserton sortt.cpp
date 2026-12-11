//W. a C P. to perform insertion sort//
#include<stdio.h>
int main()
{
	int i,n,j,key=0;
	printf("enter the array size:");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++)//starts from index[1]
	{
		key=a[i];//a[i]=index 1=2... key=a[i] ->key=2
		j=i-1;// we compare the key value with it's immediate left index
		while(j>=0 && a[j]>key)//j>=0 and shift only
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("Insertion Sorted Array:");
	for(i=0;i<n;i++)
	{
		printf("\n%d", a[i]);
	}
	return 0;
}
