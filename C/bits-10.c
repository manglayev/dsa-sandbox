/*7. Write a function called bitpat_get() to extract a specified set of bits. Have it take three arguments: the first an unsigned int, the second an integer starting bit number, and the third a bit count. Using the convention that bit numbering starts at 0 with the leftmost bit, extract the specified number of bits from the first argument and return the result. So the call
bitpat_get (x, 0, 3)
extracts the three leftmost bits from x. The call
bitpat_get (x, 3, 5)
extracts five bits starting with the fourth bit in from the left.*/
#include<stdio.h>

int bitpat_get(unsigned int source, int start, int count)
{
	unsigned int a = ~0;
	unsigned int source_copy_1 = source;
	int counter = 0;
	int begin = 0;
	while (a != 0)
	{
		a = a >> 1;
		while(source_copy_1 != 0)
		{
			begin++;
			source_copy_1 = source_copy_1 >> 1;
		}
		max_bits_in_machine++;
	
	
	}
	return source;
}

int main()
{
	
	
	
	return 0;
}
