//W. a C P. to perform linear search//
#include<stdio.h>
int main()
{
	int n,i,key,found=0,a[50];
	printf("enter the size of array:");
	scanf("%d",& n);
	for(i=0;i<n;i++)
	{
		printf("enter %dno element=",i+1);
		scanf("%d",& a[i]);
	}
	printf("enter the key value to search:");
	scanf("%d",& key);
	for(i=0;i<n;i++)
	{
		if(a[i]==key){
			printf("Elements found at position%d\n",i+1);
			found=1;
			break;
		}
	}
	if(found==0)
		printf("Element is not found\n");
	return 0;
}
