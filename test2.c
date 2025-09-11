#include <stdio.h>
int is_prime(int n);
void generate_prime(int n)
{
	int i,j,flag;
	for(i=2;i<=n;i++)
	{
		flag=0;
		for(j=2;j*j<=i;j++)
		{
			if(i%j==0)
			{
				flag=1;
				break;
			}
		}
		if(flag==0)
		{
			printf("%d ",i);
		}
	}
}
int main()
{
	int limit;

	printf("Enter the limit: ");
	scanf("%d", &limit);

	if (limit > 1)
	{
		generate_prime(limit);
	}
	else
	{
		printf("Invalid input\n");
	}

	return 0;
}
