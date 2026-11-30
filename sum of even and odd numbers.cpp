//W.C P. to find the sum of even and odd numbers separately//
#include<stdio.h>
int main()
{
	int n,i,even=0,odd=0;
	printf("enter the size of array:");
	scanf("%d",& n);
	int a[n];
	for(i=0;i<n;i++)
	{
		printf("enter %dno element:",i+1);
		scanf("%d",& a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(i%2==0)
			even+=a[i];
	}
	printf("sum of even numbers:%d",even);
	for(i=0;i<n;i++)
	{
		if(i%2!=0)
			odd+=a[i];
	}
	printf("\nsum of odd numbers:%d",odd);
	return 0;
}
