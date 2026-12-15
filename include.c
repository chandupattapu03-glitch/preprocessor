#include"header.h"
void include(void)
{
	char s[200];
	int ch,i=0;
	rewind(fp);
	while((ch=fgetc(fp)) !=-1)
	{
		if(ch == '#')
		{
			s[i++] = ch;
			while((ch=fgetc(fp))!= -1 && ch!= '\n')
				s[i++]=ch;
			s[i] = '\0';
			if(strstr(s,"include")!=0)
				printf("%s\n",s);
			i=0;
		}
	}
	rewind(fp);
}
