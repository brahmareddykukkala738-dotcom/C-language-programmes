#include<stdio.h>
int main()
{
	int input;
	int i,j;
	scanf("%d",&input);
	for (i=0;i<input && i<20; i++)
	{
		printf("*");
		for(j=0;j<1;j++)
		printf(" ");
		printf("*\n");
	}
	return 0;
}
