#include <stdio.h>
int main ()
{
	char op;
	int a,b;
	printf("Enter an operator=");
	scanf("%c",&op);
	printf("\n Enter two operands:");
	scanf("%d %d", &a,&b);
	switch (op)
	{
		case '+':
			
	     	printf("\n SUM=%d",a+b);
	    	break;
		case '-':
	    	printf("\n DIFF=%d",a-b);
		    break;
		case '*':
			printf("\n MUL=%d",a*b);
			break;
	    default:
	    	printf("\n Invalid");
		
	}
	printf("\n END");
	return 0;
}
