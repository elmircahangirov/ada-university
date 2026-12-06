#include <stdio.h>
#include <stdarg.h>

// int max(??????);
int max(int count, ...);  // can take any number of extra arguments.

int main() 
{
	int m = max(5,   30, 1, 29, 5, 19);
	printf("Max age is: %d.\n", m); // 30		

	int m = max(3,   12, 12, 11);
	printf("Max age is: %d.\n", m); // 12

	return 0;
}


// You fill in here

int max(int count, ...) // can take any number of extra arguments.
{
    va_list args;
    va_start(args, count);          // args starts after count

    int largest = va_arg(args, int); // first age
    for (int i = 1; i < count; i++) {
        int age = va_arg(args, int);
        if (age > largest)
            largest = age;
    }

    va_end(args);
    return largest;
}

