#include <stdio.h>
int a=20;
void robo()
{
	printf("\n a=%d",a);
	a=a+5;
}
int main ()
{
    auto int a=1;
	robo();
	robo();
	robo();
	printf("\n a=%d",a);
	
}
