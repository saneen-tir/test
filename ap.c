#include<stdio.h>
int main()
{
	int a,n,d,count=1;
	printf("enter a,d,n:");
	scanf("%d %d %d",&a,&d,&n);
	while(count<=n)
	{
		printf("%d ",a);
		a=a+d;
		count++;
	}
}

