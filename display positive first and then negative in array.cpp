#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the size of array:");
	scanf("%d",& n);
	int a[n];
	for(i=0;i<n;i++)
	{
		printf("enter %dno element:",i+1);
		scanf("%d",& a[i]);
	}
	printf("Positive numbers are:\n");
	for(i=0;i<n;i++)
	{
		if(a[i]>0)
			printf("%d",a[i]);
	}
	printf("\nNegative numbers are:\n");
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
			printf("%d",a[i]);
	}
	return 0;
}
