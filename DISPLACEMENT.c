#include <stdio.h>
int main ()
{
	float S,u,t,a;
	printf("Enter u,a,t=");
	scanf("%f %f %f", &u,&a,&t);
	S=u*t+(a*t*t)/2;
	printf("\n S=%f", S);
}
