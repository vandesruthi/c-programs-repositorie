#include<stdio.h>
#include<string.h>
int main()
{
	char s[50];
	printf("enter the string of s:");
	scanf("%s",&s);
	printf("size of s=%d",sizeof(s));
	printf("\nlength=%d\n",strlen(s));
	int i;
	for(i=0;s[i]!='\0';i++)
	{
		printf("%c \t",s[i]);
	}
}
