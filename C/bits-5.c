/*
If the sign bit is 0 (meaning the value is positive),
0s are shifted in regardless of which machine you are running.
However, if the sign bit is 1, 
on some machines 1s are shifted in, 
and on others 0s are shifted in. 
This former type of operation is known as an arithmetic right shift, 
whereas the latter is known as a logical right shift.
*/

#include<stdio.h>

int main()
{
	int a_positive = 37;
	int a_negative = -37;

	printf("a_positive = %d; %b; %b \n", a_positive, a_positive, a_positive >> 1);	
	printf("a_negative = %d; %b; %b \n", a_negative, a_negative, a_negative >> 1);	

	

	return 0;
}
