/*
8. Write a function called bitpat_set() to set a specified set of bits to a particular value.
The function should take four arguments:
a pointer to an unsigned int in which the specified bits are to be set;
another unsigned int containing the value to which the specified bits are to be set, right adjusted in the unsigned int; 
a third int that specifies the starting bit number (with the leftmost bit numbered 0);
and a fourth int specifying the size of the field. So the call bitpat_set (&x, 0, 2, 5);
has the effect of setting the five bits contained in x, beginning with the third bit from the left (bit number 2), to 0. Similarly, the call
bitpat_set (&x, 0x55u, 0, 8);
sets the eight leftmost bits of x to hexadecimal 55.
Make no assumptions about the particular size of an int (refer to exercise 3 in this chapter).
*/
#include<stdio.h>

unsigned int bitpat_set(unsigned int *source, unsigned int pattern, int index, int pattern_length)
{
	printf("%32b\n", *source);
	printf("%32b\n", pattern);
	printf("%32d\n", index);
	printf("%32d\n", pattern_length);

	unsigned int a = ~0;
	unsigned int source_copy_1 = *source;
	unsigned int source_copy_2 = *source;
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
	
	if(begin - index < pattern_length)
	{
		printf("The length of the pattern is out of range\n");
		return source_copy_2;
	}

	printf("max bits in machine: %d\n", max_bits_in_machine);
	printf("bits in the given number: %d\n", begin);
	
	unsigned int pattern_shifted = pattern << (begin - index - pattern_length);
	source_copy_2 = source_copy_2 | pattern_shifted;
	
	printf("initial source :%32b\n", *source);
	printf("pattern shifted:%32b\n", pattern_shifted);
	printf("updated source :%32b\n", source_copy_2);
	return source_copy_2;
}

int main()
{
	unsigned int source = 57844;
	//unsigned int *source;
	//source = &source_int;
	unsigned int pattern = 5;
	int start = 4;
	int length = 3;
	
	unsigned int updated_source = bitpat_set(&source, pattern, start, length);
	printf("updated source :%32b\n", updated_source);
	return 0;
}
