#include<stdio.h>

int get_number_of_bits_on_machine()
{
	//check how many bits in int by default on this machine
	unsigned int test = ~0;
	int number_of_bits_on_machine = 0;
	while(test != 0)
	{
		test = test >> 1;
		number_of_bits_on_machine = number_of_bits_on_machine + 1;
	}
	return number_of_bits_on_machine;
}

int bit_test(unsigned int a, int n)
{
	a = a >> n;
	//printf("a = %32b\n",a );
	// get only the last value (where the nth bit was shifted) and make the rest bits 0
	a = a & 1;
	//printf("digit at n = %d\n", a);
	return a;
}

int bit_set(unsigned int a, int n)
{
	//prepare a number one and shift it to the left to n bits 
	unsigned int b = 1;
	n = get_number_of_bits_on_machine() - n - 1;
	//printf("old:%32b\n", b);
	b = b << n;
	//printf("new:%32b\n", b);
	//printf("old a = %32b\n", a);
	a = a | b;
	//printf("new a = %32b\n", a);
	return a;	
}

int main()
{
	unsigned int a = 23;
	int n = 28;
	printf("%d; %32b\n", a, a);
	int b = bit_test(a, n);
	printf("bit at %d is %b\n", n, b);
	printf("old: %d; %32b\n", a, a);
	int new_a = bit_set(a, n);
	printf("new: %d; %32b\n", new_a, new_a);
	
	/*
	unsigned int b = 7;
	int l_b = b & 1;
	unsigned int c = 6;
	int l_c = c & 1;
	printf("%d;%32b;%32b\n", b, b, l_b);
	printf("%d;%32b;%32b\n", c, c, l_c);
	*/	
	return 0;
}
