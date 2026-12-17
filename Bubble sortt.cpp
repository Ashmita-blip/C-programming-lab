//W. C P. to perform bubble sort//
#include<stdio.h>
int main()
{
	int n,i,j,temp;
	printf("enter the array size:");
	scanf("%d",&n);
	int a[n];
	printf("enetr the elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	//Bubble Sort
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
		printf("Sorted Array:\n");
		for(i=0;i<n;i++)
			printf("\n%d",a[i]);
	return 0;
}
