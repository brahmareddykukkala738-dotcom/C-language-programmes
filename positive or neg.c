#include<stdio.h>
int main()
{
	int x;
	printf("enter any value");
	scanf("%d",&x);
	x>0?printf("%d is positive",x):printf("%d is negative",x);
	return 0;
}
