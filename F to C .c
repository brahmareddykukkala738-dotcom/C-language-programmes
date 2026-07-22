#include<stdio.h>
int main()
{
	float f,c;
	printf("enter fahrenheit value");
	scanf("%f",&f);
	c=(f-32)/1.8;
	printf("the celsius temperature=%f",c);
	return 0;
}
