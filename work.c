#include<stdio.h>
void scan_arr(int* ptr,int n)
{
	for(int i=0;i<n;i++)
	{
		scanf("%d",ptr+i);
	}
}
void print_arr(int ptr[],int n)
{
	for(int i=0;i<n;i++)
	{
		printf("%d ",*(ptr+i));
	}
}
int main()
{
	int size;
	printf("Enter the size:\n");
	scanf("%d",&size);
	int arr[size];
	printf("Enter array elements:\n");
	scan_arr(arr,size);
	printf("The array elements are:\n");
	print_arr(arr,size);

	printf("\n");

	int size2;
	printf("enter the size of arr2:\n");
	scanf("%d",&size2);
	int arr1[size2];
	printf("Enter elements for array2:\n");
	scan_arr(arr1,size2);
	printf("array 2 elements are:\n");
	print_arr(arr1,size2);
    return 0;
}

