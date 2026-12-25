//maximum in 2D array//
#include<stdio.h>
int main()
{
	int r,c,i,j,max;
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
	max=a[0][0];
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
		{
			if(a[i][j]>max)
				max=a[i][j];
		}
	printf("Maximum=%d",max);
	return 0;
}
