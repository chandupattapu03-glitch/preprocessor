#include"header.h"
void macro_copy(void)
{
	FILE *s,*d;
	int ch,i;
	s= fopen("input.i","r");
	d= fopen("macre_output.txt","w");
	if(s==0||d==0)
	{
		printf("file not found\n");
		return;
	}
	while((ch =fgetc(s))!= -1)
	{
		if(ch == '#')
		{
			fputc(ch,d);
			while((ch=fgetc(s))!= '\n' && ch!= -1)
				fputc(ch,d);
			if(ch == '\n')
				fputc('\n',d);
		}
		else
			fputc(ch,d);
	}
	fclose(s);
	fclose(d);
	printf("macro copy completed\n");
}
