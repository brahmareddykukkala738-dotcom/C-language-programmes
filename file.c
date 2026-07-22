#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	char ch;
	int n,i;
	fp=fopen("average scan.c","r");
	if(fp==NULL){
		printf("file error");
		exit(1);
	}
	ch=fgetc(fp);
	while(i!=EOF){printf("\n");
		printf("%c",ch);
		ch=fgetc(fp);
	}return 0;
	
}
