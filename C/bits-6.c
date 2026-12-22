#include<stdio.h>

int main()
{
	
	unsigned int a = ~0;
	int counter = 0;

	while (a != 0)
	{
		a = a >> 1;
	    	counter = counter + 1;
	}
	printf("number of bits in ~0: %d\n", counter);
	return 0;
}
