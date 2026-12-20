/*
The part of the program is copied from the book 
"Programming in C" 4th edition, chapter 15,  by Kochan.
Program to illustrate bitwise operators */

#include <stdio.h>

int main (void)
{
	unsigned int  w1 = 0525u;
	unsigned int  w2 = 0707u;
	unsigned int  w3 = 0122u;

	printf("%b\n", w1);
	printf("%b\n", w2);
	printf("%b\n", w1 & w2);
	printf("%o & %o = %o\n\n\n", w1, w2, w1 & w2);

	printf("%b\n", w1);
	printf("%b\n", w2);
	printf("%b\n", w1 | w2);
	printf("%o | %o = %o\n\n\n", w1, w2, w1 | w2);
	
	printf("%b\n", w1);
	printf("%b\n", w2);
	printf(" %b\n", w1 ^ w2);
	printf("%o ^ %o = %o\n\n\n", w1, w2, w1 ^ w2);

	printf("%b\n", ~w1);
	printf("%b\n", ~w2);
	printf("%b\n", ~w3);
	printf("%o  %o  %o\n\n\n", ~w1, ~w2, ~w3);

	printf("%32b\n", w1);
	printf("%32b\n", ~w2);
	printf("%32b\n", w1 & ~w2);
	printf("%o & %o = %o\n\n\n", w1, ~w2, w1 & ~w2);

	printf("%b\n", w1 | w2);
	printf("%9b\n", w3);
	printf("%b\n", w1 | w2 | w3);
	printf("%o | %o | %o = %o\n\n\n", w1, w2, w3, w1 | w2 | w3);

	printf("%b\n", w1 | w2);
	printf("%9b\n", w3);
	printf("%b\n", w1 | w2 & w3);
	printf("%o | %o & %o = %o\n\n\n", w1, w2, w3, w1 | w2 & w3);

	printf("%32b\n", w1 | w2);
	printf("%32b\n", ~w3);
	printf("%32b\n", w1 | w2 & ~w3);
	printf("%o | %o & %o = %o\n\n\n", w1, w2, w3, w1 | w2 & ~w3);

	printf("%32b\n", w1);
	printf("%b\n", ~w1);
	printf("%32b\n", w2);
	printf("%b\n", ~w2);
	printf("%b\n", (~w1 & ~w2));
	printf("%32b\n", ~(~w1 & ~w2));
	printf("%o\n\n\n", ~(~w1 & ~w2));

	printf("%b\n", (~w1 | ~w2));
	printf("%32b\n", ~(~w1 | ~w2));
	printf("%o\n\n\n", ~(~w1 | ~w2));

	printf ("w1 = %o, w2 = %o\n", w1, w2);
	w1 ^= w2;
	w2 ^= w1;
	w1 ^= w2;
	printf ("w1 = %o, w2 = %o\n", w1, w2);
	
	return 0;
}
