#include <stdio.h>
#include <string.h>
int main ()
{
	char s[50];
	printf("Enter the string of s:");
	scanf("%s",s); //can use gets(s) or scanf("%[^\n]s",s) for reading empty spaces  
	printf("Size of s=%d",sizeof (s));
	printf("\nLength=%d\n",strlen(s));
	int i;
	for (i=0;s[i]!='\0';i++)
	{
		printf("%c\t",s[i]);
	}
	return 0;
}

