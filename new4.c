#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	printf("enter the size:\n");
	scanf("%d",&n);

	int* arr = malloc(n * sizeof(int));

	printf("Enter the array elements:\n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	

	printf("The elements of array are:\n");
	for(int i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
	}

	free(arr);

}

