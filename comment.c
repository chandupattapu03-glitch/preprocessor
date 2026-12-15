#include"header.h"
void comment(void)
{
	int ch,next;
	rewind(fp);
	rewind(fp1);
	while((ch = fgetc(fp))!= -1)
	{
		if(ch=='/')
		{
			next = fgetc(fp);
			if(next == '/')
			{
				printf("single line comment\n");
				while((ch= fgetc(fp))!='\n' && ch != -1);
				if(ch == '\n')
					fputc('\n',fp1);

			}
			else if(next == '*')
			{
				printf("multi line comment found\n");
				while((ch=fgetc(fp)) != -1)
				{
					if(ch == '*')
					{
						next = fgetc(fp);
						if(next == '/')
							break;
					}
				}
				fputc(' ',fp1);
			}
			else
			{
				fputc('/',fp1);
				if(next!= -1)
					fputc(next,fp1);
			}
		}
		else
			fputc(ch,fp1);
	}
	rewind(fp);
	rewind(fp1);
}
