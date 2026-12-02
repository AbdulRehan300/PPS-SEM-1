#include<stdio.h>
#include<string.h>

int main()
{
char str1[20];
int i=0;

printf("Enter first string");
fgets(str1,sizeof(str1),stdin);

i=strlen(str1);
printf("\n length =%d",i);
}
