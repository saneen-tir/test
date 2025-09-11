#include<stdio.h>
int main()
{
	
	int *ptr=500;
	++ptr;
	ptr=ptr-4;
	--ptr;
	printf("%d",ptr);
}
