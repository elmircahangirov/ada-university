#include <stdio.h>

// swap(???) 

void swap(int *x, int *y);

int main() 
{
	int a = 5, b = 7;
	// swap a and b?

	swap(&a, &b);

	printf("After:  a = %d, b = %d\n", a, b);

	return 0;
}


// You fill in here

void swap(int *x, int *y)
{
    *x = *x + *y;   // x now holds the sum
    *y = *x - *y;   // sum - old y = old x, so y gets the old x
    *x = *x - *y;   // sum - old x = old y, so x gets the old y
}