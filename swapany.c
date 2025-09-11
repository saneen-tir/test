#include<stdio.h>
void swap(void*,void*,int);
int main()
{
	int x1=3 , x2 =4;
	float f1 = 0.2 , f2 = 2.4;


	swap(&f1,&f2,4);

	printf("int after sorting are x1- %f x2- %f\n",f1,f2);
}

void swap(void* p1 , void* p2 , int n)
{
	for(int i=0;i< n ;i++)
	{
		char temp = *((char*)p1+i);
		*((char*)p1+i) = *((char*)p2+i);
		*((char*)p2+i) = temp;
		
	}
}

