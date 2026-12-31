/*7. Write a function called bitpat_get() to extract a specified set of bits. Have it take three arguments: the first an unsigned int, the second an integer starting bit number, and the third a bit count. Using the convention that bit numbering starts at 0 with the leftmost bit, extract the specified number of bits from the first argument and return the result. So the call
bitpat_get (x, 0, 3)
extracts the three leftmost bits from x. The call
bitpat_get (x, 3, 5)
extracts five bits starting with the fourth bit in from the left.*/
#include<stdio.h>

unsigned int bitpat_get(unsigned int source, int start, int count)
{
	printf("%32b\n", source);
	printf("%32d\n", start);
	printf("%32d\n", count);

	unsigned int a = ~0;
	unsigned int source_copy_1 = source;
	unsigned int source_copy_2 = source;
	int max_bits_in_machine = 0;
	int begin = 0;
	while (a != 0)
	{
		a = a >> 1;
		while(source_copy_1 != 0)
		{
			source_copy_1 = source_copy_1 >> 1;
			begin++;
		}
		max_bits_in_machine++;
	}
	if(begin - start < count)
	{
		printf("The length of the extract is out of range\n");
		return source;
	}
	printf("max bits in machine: %d\n", max_bits_in_machine);
	printf("bits in the given number: %d\n", begin);

	printf("given number:%32b\n", source_copy_2);
	source_copy_2 = source_copy_2 << ( (max_bits_in_machine - begin) + start );
	printf("right shift:%32b\n", source_copy_2);
	source_copy_2 = source_copy_2 >> ( (max_bits_in_machine - begin) + (begin - count) );
	printf("left  shift:%32b\n", source_copy_2);
	return source_copy_2;
}

int main()
{
	unsigned int source = 57844;
	int start = 11;
	int length = 3;
	
	int extract = bitpat_get(source, start, length);

	printf("extract     %32b\n", extract);
	return 0;
}
