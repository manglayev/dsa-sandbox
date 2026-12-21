/*
The part of the program is copied from the book 
"Programming in C" 4th edition, chapter 15,  by Kochan.
*/
// Program to illustrate rotation of integers

#include <stdio.h>

unsigned int rotate(unsigned int value, int n);

int main (void)
{
	unsigned int w1 = 0xabcdef00u;
	unsigned int w2 = 0xffff1122u;
	printf("BEFORE and AFTER rotate 8:\n");
	printf ("%x\n", w1);
	printf ("%x\n", rotate (w1, 8));
	printf("BEFORE and AFTER rotate -16:\n");
	printf ("%x\n", w1);
	printf ("%x\n", rotate (w1, -16));
	printf("BEFORE and AFTER rotate 4:\n");
	printf("%x\n", w2);
	printf("%x\n", rotate (w2, 4));
	printf("BEFORE and AFTER rotate -2:\n");
	printf("%x\n", w2);
	printf("%x\n", rotate (w2, -2));
	printf("BEFORE and AFTER rotate 0:\n");
	printf("%x\n", w1);
	printf("%x\n", rotate (w1, 0));
	printf("BEFORE and AFTER rotate 44 (44 %% 32 = 12):\n");
	printf("%x\n",w1);
	printf("%x\n", rotate (w1, 44));
	printf("BEFORE and AFTER rotate 12:\n");
	printf("%x\n",w1);
	printf("%x\n", rotate (w1, 12));

	return 0;
}

// Function to rotate an unsigned int left or right

unsigned int  rotate (unsigned int  value, int  n)
{
	unsigned int  result, bits;
	// scale down the shift count to a defined range

	if(n > 0)
		n = n % 32;
	else
		n = -(-n % 32);
	
	if(n == 0)
        	result = value;
    	else if ( n > 0 )
	{
		// left rotate
        	bits = value >> (32 - n);
        	result = value << n  |  bits;
    	}
	else
	{
		// right rotate
        	n = -n;
        	bits = value << (32 - n);
        	result = value >> n  |  bits;
    	}
	return result;
}
