#include<stdio.h>
#include<string.h>

int main()
{
char str[100];
char *pt;
int i=0;

printf("Entet any string:");
fgets(str,sizeof(str),stdin);

pt=str;

while(*pt!='\0'&&*pt!='\n')
{
    i++;
    pt++;
}
printf("Length of string=%d",i);
return 0;
}
