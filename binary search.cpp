//W. C P. to perform Binary search//
#include<stdio.h>
int main()
{
	int a[100],n,i,key,low=0,high,mid,found=0;
	printf("enter the array size:");
	scanf("%d",& n);
	for(i=0;i<n;i++)
	{
		printf("enter %dno element=",i+1);
		scanf("%d",& a[i]);
	}
	printf("enter the key to search=");
	scanf("%d",& key);
	high=n-1;
	while (low<=high)
	{
		mid=(low+high)/2;
		if(a[mid]==key)
		{
			printf("element has been found%d\n",mid+1);
			found=1;
			break;	
		}
		else if (a[mid]<key)
			low=mid+1;
		else 
			high=mid-1;
	}
	if(found==0)
		printf("element is not found\n");		
	return 0;
}
