/*
Write a function called bitpat_search() that looks for the occurrence of a specified pattern of bits inside an unsigned int. The function should take three arguments and should be called as:

bitpat_search (source, pattern, n)

The function searches the integer source, starting at the leftmost bit, to see if the rightmost n bits of pattern occur in source. If the pattern is found, have the function return the number of the bit at which the pattern begins, where the leftmost bit is bit number 0. If the pattern is not found, then have the function return −1. So, for example, the call

index = bitpat_search (0xe1f4, 0x5, 3);

causes the bitpat_search() function to search the number 
0xe1f4 ( = 1110 0001 1111 0100 binary ) for the occurrence of the three-bit pattern 0x5 (= 101 binary). The function returns 11 to indicate that the pattern was found in the source beginning with bit number 11.

Solution:
Loop through the source starting from the right, compare each bit of the source with each bit in the pattern. If the bit matches, remember an index of the source and start a new loop until the size of the pattern. Keep comparing next bit of the source and the pattern. If the bits are the same and the loop completes return the index of the source when the loop started plus n. If bits are not same, break the loop and return to the index of the source when the loop started.

Technical challenges in implementing using C:
 - Access the bit starting from the right: a & 1;
 - Keep shifting the iteration: a >> 1;
 - Return to the point when the loop just started: work with the copy of the source and pattern; 
*/
#include<stdio.h>
int bitpat_search(unsigned int source, unsigned int pattern, int n)
{
	printf("%32b\n", source);
	printf("%32b\n", pattern);
	unsigned int source_copy_1 = source;
	unsigned int source_copy_2 = source;
	//finding max number of bits in machine
	unsigned int a = ~0;
	int start = 0;
	int max_bits_in_machine = 0;
	unsigned int pattern_last_digit = pattern & 1;
	unsigned int pattern_copy_1 = pattern;
	_Bool found = 0;
	int position = -1;
	while (a != 0)
	{
		a = a >> 1;
		while(source_copy_1 != 0)
		{
			start++;
			source_copy_1 = source_copy_1 >> 1;
		}
		max_bits_in_machine++;

		unsigned int source_latest_digit = source_copy_2 & 1;
		unsigned int pattern_copy_2 = pattern_copy_1;
		if(found == 0 && source_latest_digit == pattern_last_digit)
		{
			printf("pattern next: %b; source next: %b\n", pattern_last_digit, source_latest_digit);
			int i = 0;
			while(pattern_copy_2 != 0)
			{
				pattern_copy_2 = pattern_copy_2 >> 1;
				int pattern_next_digit = pattern_copy_2 & 1;

				unsigned int source_copy_3 = source_copy_2 >> i + 1;
				unsigned int source_next_digit = source_copy_3 & 1;
				
				printf("pattern next: %b; source next: %b\n", pattern_next_digit, source_next_digit);

				if(source_next_digit != pattern_next_digit) break;
				if(i == (n - 2))
				{
					printf("found\n");
					found = 1;
					position = max_bits_in_machine;
					break;
				}
				i++;
			}
		}
		source_copy_2 = source_copy_2 >> 1;
	}
	if(found == 1) position = start - position - n + 1;
	printf("max bits in machine: %d\n", max_bits_in_machine);
	printf("bits in source: %d\n", start);
	printf("match of pattern in source from the right starts at %d\n", position);
	
	return position;	
}

int main()
{
	unsigned int source = 57844;
	unsigned int pattern = 2;
	int length = 2;

	int position = bitpat_search(source, pattern, length);

	printf("position = %d\n", position);

	return 0;
}
