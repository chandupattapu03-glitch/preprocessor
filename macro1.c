#include"header.h"
void macro1(void)
{
char s[200];
char *q;
int ch,i=0;
char names[20][100],values[20][100];
char all[200][1000];
int n=0,total=0,k,j;
char line[1000],out[2000];
char name[100],value[200];
if(fp1)
fclose(fp1);
fp1 = fopen("input.i","r+");
if(fp1 == 0)
{
printf("file opening filed\n");
return;
}
rewind(fp1);
while((ch= fgetc(fp1))!= EOF)
{
if(ch == '#')
{
i=0;
s[i++] = ch;
while((ch=fgetc(fp1))!= -1 && ch!= '\n')
{
if(i<199)
s[i++] =ch;
}
s[i] = '\0';
if(strstr(s,"define")!=0)
{
if(sscanf(s,"#define %99s %99s",name,value)==2)
{
if(n<20)
{
strcpy(names[n],name);
strcpy(values[n],value);
printf("find macros:%s %s\n",name,value);
n++;
}
}
}
}
}
rewind(fp1);
while(fgets(line,1000,fp1)!=0)
{
if(total<200)
{
strcpy(all[total],line);
total++;
}
}
rewind(fp1);
for(k=0;k<total;k++)
{
if(strstr(all[k],"#define")!=0)
continue;
strcpy(line,all[k]);
for(j=0;j<n;j++)
{
out[0] =0;
out[0] = '\0';
char *p=line;
char *pos;
int len = strlen(names[j]);
while((pos= strstr(p,names[j]))!=0)
{
int c=0;
for(q=line;q<pos;q++)
{
if(*q == '"')
c++;
}
if(c%2 == 0)
{
strncat(out,p,pos-p);
strcat(out,values[j]);
p= pos+len;
}
else
{
strncat(out,p,pos-p+len);
p= pos+len;
}
}
strcat(out,p);
strcpy(line,out);
}
fputs(line,fp1);
}
fflush(fp1);
ftruncate(fileno(fp1),ftell(fp1));
rewind(fp1);
printf("done");
fclose(fp1);
}
