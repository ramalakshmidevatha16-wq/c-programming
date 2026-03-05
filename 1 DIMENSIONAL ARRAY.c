#include <stdio.h>
int main()
{
	int n,sum =0;
	printf("Enter size of the Array:");
	scanf("%d",&n);
	int i,arr[n];
	printf("\Enter the elements of the Array:");
	for (i=0;i<n;i++);
	{
		scanf("%d",&arr[i]);
	}
	printf("\n array elements are:");
	for (i=0;i<n; i++)
	{
		printf("%d\t",arr[i]);
	}
	return 0;
}
