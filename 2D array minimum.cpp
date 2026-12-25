//minimum in 2D array//
#include<stdio.h>
int main()
{
	int r,c,i,j,min;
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
		}
	min=a[0][0];
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
		{
			if(a[i][j]<min)
				min=a[i][j];
		}
	printf("Minimum=%d",min);
	return 0;
}
