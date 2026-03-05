#include <stdio.h>
int main ()
{
	int n,sum=0;
	printf("enter size of array:");
	scanf("%d",&n);
	int i,arr[n];
	printf("\n enter the elements of array:");
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\n array elements are:");
	for (i=0;i<n;i++)
	{
		sum += arr[i];
	}
	printf("sum=%d",sum);
	return 0;
}
