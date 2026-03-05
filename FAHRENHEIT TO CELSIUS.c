#include <stdio.h>
void main()
{
	float fahrenheit, celsius;
	printf("Enter fahrenheit=");
	scanf("%f", & fahrenheit);
	celsius=(fahrenheit-32)*5/9;
	printf("\n celsius=%f", celsius);
}
