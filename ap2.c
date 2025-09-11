#include<stdio.h>
int main()
{
        int a,n,d,count=1;
        printf("enter a,d,n:");//n is the nth term
        scanf("%d %d %d",&a,&d,&n);
        while(count!=n)
        {
             
                a=a+d;
                count++;
        }
	printf("%d",a);
}
