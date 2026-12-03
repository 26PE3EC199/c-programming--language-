#include<stdio.h>
int main()
{
	int a=100;
	int *ptr;
	ptr=&a;
	printf("%p\n",ptr);
	printf("%d",*ptr);
	return 0;
}