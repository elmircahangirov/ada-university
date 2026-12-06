#include <stdio.h>

#define TRUE 1
#define FALSE 0

#define N 5

typedef char BOOL;

BOOL isCoolMatrix(int [N][N]);

/* NO CHANGES to be done on main!!! */
int main() 
{
	int matrix1 [N][N] = {
		{4, 4, 3, 1, 2},
		{2, 5, 4, 7, 5},
		{7, 8, 5, 6, 8},
		{4, 2, 6, 5, 6},
		{7, 3, 2, 1, 4}
	};

	int matrix2 [N][N] = {
		{0, 5, 9, 7, 3},
		{1, 5, 6, 8, 3},
		{4, 7, 5, 9, 3},
		{3, 2, 1, 6, 0},
		{4, 2, 6, 7, 9}
	};

	printf("%s\n", isCoolMatrix(matrix1) ? "true" : "false"); // true
	printf("%s\n", isCoolMatrix(matrix2) ? "true" : "false"); // false

	return 0;
}


// You fill in here

BOOL isCoolMatrix(int arr[N][N])
{
    int leftSum = 0;
    int rightSum = 0;

    for (int i = 0; i < N; i++) {
        leftSum  += arr[i][i];          // left diagonal: (0,0), (1,1), ...
        rightSum += arr[i][N - 1 - i];  // right diagonal: (0,4), (1,3), ...
    }

    // Both diagonals have N elements, so the averages are equal
    // exactly when the sums are equal.
    return leftSum == rightSum;
}