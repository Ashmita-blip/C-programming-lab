//W.C P. to perform selection array//
#include<stdio.h>
int main()
{
	int i,j,min,n,swap;
	printf("enter the array size:");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements:");
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(a[j]<a[min])
			
				min=j;
			
		}
		swap=a[i];
		a[i]=a[min];
		a[min]=swap;
	}
	printf("sorted array:");
	for(i=0;i<n;i++)
		printf("\n%d",a[i]);
	return 0;
}
