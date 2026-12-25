// average of 2D array//
#include<stdio.h>
int main()
{
	int r,c,i,j;
	float average=0,sum=0;
	printf("enter the number of rows:");
	scanf("%d",&r);
	printf("enter the number of coloumns:");
	scanf("%d",&c);
	int a[r][c];
	printf("enter the elements:");
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
			sum+=a[i][j];
		}
	average=sum/(r*c);
	printf("Sum=%.2f",sum);
	printf("Average of 2D array:%.2f",average);
	return 0;
}
