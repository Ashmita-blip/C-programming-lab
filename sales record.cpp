//sales//
#include<stdio.h>
int main()
{
	int s[4][6],i,j,sum,gt=0;
	printf("enter the sales:");
	for(i=0;i<4;i++)
	{
		for(j=0;j<6;j++)
		{
			scanf("%d",&s[i][j]);
		}
	}
	printf("\n-:Sales Report:-\n");
	for(i=0;i<4;i++)
	{
		sum=0;
		for(j=0;j<6;j++)
		{
			printf("%d\t",s[i][j]);
			sum=sum+s[i][j];
		}
		printf("%d\n",sum);
		gt=gt+sum;
	}
	printf("Total\t");
	for(j=0;j<6;j++)
	{
		sum=0;
		for(i=0;i<4;i++)
		{
			sum=sum+s[i][j];
		}
		printf("%d\t",sum);
	}
	printf("%d\n",gt);
	return 0;
}
