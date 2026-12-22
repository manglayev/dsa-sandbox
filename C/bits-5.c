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
	
	printf("a_positive      = %32d\n", a_positive);	
	printf("a_positive      = %32b\n", a_positive);	
	printf("a_positive >> 1 = %32b\n", a_positive >> 1);	
	printf("\n");	
	printf("a_negative      = %32d\n", a_negative);	
	printf("a_negative      = %32b\n", a_negative);	
	printf("a_negative >> 1 = %32b\n", a_negative >> 1);	

	return 0;
}
