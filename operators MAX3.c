#include<stdio.h>
int main()
{
	int a,b,c,MAX;
	printf("enter a&b&c values ");
	scanf("%d%d%d",&a,&b,&c);
	MAX=a>b?a>c?a:c:b>c?b:c;
	printf("%d",MAX);
	return 0;
}
