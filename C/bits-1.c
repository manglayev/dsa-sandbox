/*
The part of the program is copied from the book 
"Programming in C" 4th edition, chapter 15,  by Kochan.
*/
// Program to demonstrate the bitwise AND operator

#include <stdio.h>

int main (void)
{
	unsigned int  word1 = 077u;
	unsigned int  word2 = 0150u;
	unsigned int  word3 = 0210u;
	
	printf(" %b\n", word1);
	printf("%b\n", word2);
	printf(" %b\n", word1 & word2);
	printf("%o & %o = %o\n\n\n", word1, word2, word1 & word2);
	
	printf("  %b\n", word1 & word2);
	printf("%b\n", word3);
	printf("    %b\n", word1 & word2 & word3);
	printf("%o & %o = %o\n\n\n", word1 & word2, word3, word1 & word2 & word3);
	
   	printf("%b\n", word1);
   	printf("%b\n", word1);
   	printf("%b\n", word1 & word1);
   	printf("%o & %o = %o\n\n\n", word1, word1, word1 & word1);
	
	printf("%b\n", word1);
	printf("     %b\n", 1);
	printf("     %b\n", word1 & 1);
	printf("%o & %o = %o\n", word1, 1, word1 & 1);

	return 0;
}
