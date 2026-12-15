#include<stdio.h>
#include"header.h"
FILE *fp,*fp1;
int main()
{
	fp = fopen("input.c","r");
	fp1 = fopen("input.i","w");
	if(fp == 0)
	{
		printf("input.c not found\n");
		return 0;
	}
	printf("PREPROCESSOR PROJECT\n");
	printf("'checking comments.........\n");
	comment();
	printf("checking include directives..........\n");
	include();
	printf("checking macros............\n");
	macro1();
	printf("Macro Replacement............\n");
	macro_copy();
	printf("END OF THE PROJECT\n");
	return 0;
}

