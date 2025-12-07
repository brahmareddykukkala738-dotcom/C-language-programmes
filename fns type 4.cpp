#include<stdio.h>
int large(int a, int b);
main ()
{
   int big,x,y;
   printf("enter x,y values");
   scanf("%d %d",&x,&y);
big=large(x,y);
printf("largest number is %d",big);
}
int large(int a, int b)
{
	 if(a>b)
	 return a;
	 return b;
}
