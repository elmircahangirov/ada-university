#include <stdio.h>

#define N 5

// copy_array(???) 

void copy_array(const int src[], int dst[], int n);

int main() 
{
	const int src[N] = {5, 2, 4, 1, 9};
	int dst[N];
	int i;

	// copy_array src into b

	copy_array(src, dst, N);

	
	/* print the new array to check */
	////???
	for (i = 0; i < N; i++)
	{
		printf("%d ", dst[i]);
	}
	printf("\n");

	return 0;
}


// You fill in here

void copy_array(const int src[], int dst[], int n)
{
    const int *s = src;     // pointer walking through the source
    int *d = dst;           // pointer walking through the destination

    for (int k = 0; k < n; k++) {
        *d = *s;            // copy the value s points to
        s++;
        d++;
    }
}