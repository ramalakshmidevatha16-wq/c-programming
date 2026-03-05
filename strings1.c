#include <stdio.h>
#include <string.h>
int main ()
{
	char str[1001],i;
	printf("Enter a sentence: ");
	scanf("%[^\n]s",str);
	printf("Words in the sentencse are: \n");
	for (i=0;str[i]!='\0';i++)
	{
		if (str[i] == ' ')
		    printf("\n");
		else 
		    printf("%c",str[i]);
	}
}
